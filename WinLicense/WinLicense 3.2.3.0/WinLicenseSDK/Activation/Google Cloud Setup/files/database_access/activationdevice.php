<?php

/******************************************************************************
 * DataAccess_ActivationDevice_GetNumberActivated
 *****************************************************************************/
function DataAccess_ActivationDevice_GetNumberActivated($conn, $activation_key) 
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);

    $stmt = mysqli_prepare($conn, "SELECT ID_ActivationDevice FROM ActivationDevice WHERE ID_Activation = ? AND ActivationDevice_IsRevoked = false");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    
    return mysqli_num_rows($result);
}

/******************************************************************************
 * DataAccess_Activation_GetNumberDevices
 *****************************************************************************/
function DataAccess_ActivationDevice_GetNumber($conn, $activation_key) 
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);

    $stmt = mysqli_prepare($conn, "SELECT ID_ActivationDevice FROM ActivationDevice WHERE ID_Activation = ?");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);

    return mysqli_num_rows($result);
}


/******************************************************************************
 * DataAccess_ActivationDevice_SetRevoked
 *****************************************************************************/
function DataAccess_ActivationDevice_SetRevoked($conn, $activation_key, $hardware_id)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $is_matching_hardware_id = DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id);

    $stmt = mysqli_prepare($conn, "UPDATE ActivationDevice SET ActivationDevice_IsRevoked = true WHERE (ID_Activation = ? AND $is_matching_hardware_id)");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
}


/******************************************************************************
 * DataAccess_ActivationDevice_UnsetRevoked
 *****************************************************************************/
function DataAccess_ActivationDevice_UnsetRevoked($conn, $activation_key, $hardware_id)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $is_matching_hardware_id = DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id);

    // Prepare the SQL statement with the appropriate placeholders
    $stmt = mysqli_prepare($conn, "UPDATE ActivationDevice SET ActivationDevice_IsRevoked = false WHERE (ID_Activation = ? AND $is_matching_hardware_id)");

    // Determine if we're dealing with a LIKE or exact match and bind parameters accordingly
    $masked_hardware_id = GetMaskForString($hardware_id, DataAccess_Product_GetHardwareIdMask($conn, $activation_key, $hardware_id));
    if (empty($masked_hardware_id)) {
        // Exact match, bind both the hardware ID and activation ID
        mysqli_stmt_bind_param($stmt, "si", $activation_id, $hardware_id);
    } else {
        // LIKE match, bind the masked hardware ID and activation ID
        $like_hardware_id = $masked_hardware_id;
        mysqli_stmt_bind_param($stmt, "si", $activation_id, $like_hardware_id);
    }

    mysqli_stmt_execute($stmt);
}



/******************************************************************************
 * DataAccess_ActivationDevice_IsRevoked
 *****************************************************************************/
function DataAccess_ActivationDevice_IsRevoked($conn, $activation_key, $hardware_id)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $is_matching_hardware_id = DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id);

    $query = "SELECT ActivationDevice_IsRevoked FROM ActivationDevice WHERE $is_matching_hardware_id AND ID_Activation = ?";
    
    $stmt = mysqli_prepare($conn, $query);

    // Determine if we're dealing with a LIKE or exact match and bind parameters accordingly
    $masked_hardware_id = GetMaskForString($hardware_id, DataAccess_Product_GetHardwareIdMask($conn, $activation_key, $hardware_id));
    if (empty($masked_hardware_id)) {
        mysqli_stmt_bind_param($stmt, "si", $hardware_id, $activation_id);
    } else {
        $like_hardware_id = $masked_hardware_id;
        mysqli_stmt_bind_param($stmt, "si", $like_hardware_id, $activation_id);
    }

    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);

    $row = $result->fetch_assoc();  
    return $row["ActivationDevice_IsRevoked"];  
}

/******************************************************************************
 * DataAccess_ActivationDevice_GetReactivated
 *****************************************************************************/
function DataAccess_ActivationDevice_GetReactivated($conn, $activation_key, $hardware_id)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $is_matching_hardware_id = DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id);
    
    $stmt = mysqli_prepare($conn, "SELECT ActivationDevice_NumReactivated FROM ActivationDevice WHERE ($is_matching_hardware_id AND ID_Activation = ?)");
    mysqli_stmt_bind_param($stmt, "s", $activation_id);
    mysqli_stmt_execute($stmt);

    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();  
    return $row["ActivationDevice_NumReactivated"];
}

/******************************************************************************
 * DataAccess_ActivationDevice_Add
 *****************************************************************************/
function DataAccess_ActivationDevice_Add($conn, $activation_key, $hardware_id)
{
    if (!DataAccess_ActivationDevice_IsDeviceActivated($conn, $activation_key, $hardware_id))
    {
        $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
        $stmt = mysqli_prepare($conn, "INSERT INTO ActivationDevice (ID_Activation, ActivationDevice_HardwareId, ActivationDevice_IsRevoked, ActivationDevice_Date) VALUES (?, ?, false, NOW())");
        mysqli_stmt_bind_param($stmt, "ss", $activation_id, $hardware_id);
        mysqli_stmt_execute($stmt);
    }  
    else
    {
        DataAccess_ActivationDevice_UnsetRevoked($conn, $activation_key, $hardware_id);
    }
}

/******************************************************************************
 * DataAccess_ActivationDevice_IsDeviceActivated
 *****************************************************************************/
function DataAccess_ActivationDevice_IsDeviceActivated($conn, $activation_key, $hardware_id)
{
    // Generate the masked hardware ID comparison
    $is_matching_hardware_id = DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id);
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);

    // Prepare the statement with the dynamic SQL
    $stmt = mysqli_prepare($conn, "SELECT ID_ActivationDevice FROM ActivationDevice WHERE ($is_matching_hardware_id AND ID_Activation = ?)");
    
    // Bind parameters based on whether hardware ID is masked or not
    $masked_hardware_id = GetMaskForString($hardware_id, DataAccess_Product_GetHardwareIdMask($conn, $activation_key, $hardware_id));
    if (empty($masked_hardware_id)) {
        // No mask, bind exact hardware ID
        mysqli_stmt_bind_param($stmt, "si", $hardware_id, $activation_id);
    } else {
        // Masked, use LIKE comparison
        $like_hardware_id = $masked_hardware_id; // Use masked ID for LIKE comparison
        mysqli_stmt_bind_param($stmt, "si", $like_hardware_id, $activation_id);
    }

    // Execute the statement and check results
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);

    return mysqli_num_rows($result) > 0;
}

/******************************************************************************
 * DataAccess_GetMySqlHardwareIdComparison
 *****************************************************************************/
function DataAccess_GetMySqlHardwareIdComparison($conn, $activation_key, $hardware_id) 
{
    $hardware_id_masked = GetMaskForString($hardware_id, DataAccess_Product_GetHardwareIdMask($conn, $activation_key, $hardware_id));
    if (empty($hardware_id_masked)) {
        return "ActivationDevice_HardwareId = ?";
    } else {
        return "ActivationDevice_HardwareId LIKE ?";
    }
}


/******************************************************************************
 * DataAccess_ActivationDevice_GetNumberRevoked
 *****************************************************************************/
function DataAccess_ActivationDevice_GetNumberRevoked($conn, $activation_key) 
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $stmt = mysqli_prepare($conn, "SELECT ID_ActivationDevice FROM ActivationDevice WHERE ID_Activation = ? AND ActivationDevice_IsRevoked = false");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    return mysqli_num_rows($result);
}

?>

