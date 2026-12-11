<?php

/******************************************************************************
 * DataAccess_Activation_IsKeyInDatabase
 *****************************************************************************/
function DataAccess_Activation_IsKeyInDatabase($conn, $activation_key) 
{
    $stmt = mysqli_prepare($conn, "SELECT ID_Activation FROM Activations WHERE Activation_String = ?");
    mysqli_stmt_bind_param($stmt, "s", $activation_key);
    mysqli_stmt_execute($stmt);

    $result = mysqli_stmt_get_result($stmt);

    if (mysqli_num_rows($result) == 0) {
        return false;
    } else {
        return true;
    }
}

/******************************************************************************
 * DataAccess_Activation_IsDisabled
 *****************************************************************************/
function DataAccess_Activation_IsDisabled($conn, $activation_key) 
{
    $stmt = mysqli_prepare($conn, "SELECT Activation_IsDisabled FROM Activations WHERE Activation_String = ?");
    mysqli_stmt_bind_param($stmt, "s", $activation_key);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    return $row["Activation_IsDisabled"];
}

/******************************************************************************
 * DataAccess_Activation_GetIdFromKey
 *****************************************************************************/
function DataAccess_Activation_GetIdFromKey($conn, $activation_key) 
{
    $stmt = mysqli_prepare($conn, "SELECT ID_Activation FROM Activations WHERE Activation_String = ?");
    mysqli_stmt_bind_param($stmt, "s", $activation_key);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    return $row["ID_Activation"];
}

/******************************************************************************
 * DataAccess_Activation_GetCurrentActivatedTimes
 *****************************************************************************/
function DataAccess_Activation_GetCurrentActivatedTimes($conn, $activation_key) 
{
    $stmt = mysqli_prepare($conn, "SELECT Activation_CurrentActivations FROM Activations WHERE Activation_String = ?");
    mysqli_stmt_bind_param($stmt, "s", $activation_key);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    return $row["Activation_CurrentActivations"];
}

/******************************************************************************
 * DataAccess_Activation_GetCurrentDeactivatedTimes
 *****************************************************************************/
function DataAccess_Activation_GetCurrentDeactivatedTimes($conn, $activation_key) 
{
    $stmt = mysqli_prepare($conn, "SELECT Activation_CurrentDeactivations FROM Activations WHERE Activation_String = ?");
    mysqli_stmt_bind_param($stmt, "s", $activation_key);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    return $row["Activation_CurrentDeactivations"];
}

/******************************************************************************
 * DataAccess_Activation_IncreaseActivatedTimes
 *****************************************************************************/
function DataAccess_Activation_IncreaseActivatedTimes($conn, $activation_key)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);

    $stmt = mysqli_prepare($conn, "UPDATE Activations SET Activation_CurrentActivations = Activation_CurrentActivations + 1 WHERE ID_Activation = ?");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
}

/******************************************************************************
 * DataAccess_Activation_IncreaseDeactivatedTimes
 *****************************************************************************/
function DataAccess_Activation_IncreaseDeactivatedTimes($conn, $activation_key)
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    $stmt = mysqli_prepare($conn, "UPDATE Activations SET Activation_CurrentDeactivations = Activation_CurrentDeactivations + 1 WHERE ID_Activation = ?");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
}

/******************************************************************************
 * DataAccess_Activation_GetRegistrationInfo
 *****************************************************************************/
function DataAccess_Activation_GetRegistrationInfo($conn, $activation_key) 
{
    $activation_id = DataAccess_Activation_GetIdFromKey($conn, $activation_key);
    
    $stmt = mysqli_prepare($conn, "SELECT Activation_ID_Order FROM Activations WHERE ID_Activation = ?");
    mysqli_stmt_bind_param($stmt, "i", $activation_id);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    $order_id = $row["Activation_ID_Order"];

    $stmt = mysqli_prepare($conn, "SELECT Order_RegistrationContent FROM Orders WHERE ID_Order = ?");
    mysqli_stmt_bind_param($stmt, "i", $order_id);
    mysqli_stmt_execute($stmt);
    $result = mysqli_stmt_get_result($stmt);
    $row = $result->fetch_assoc();
    
    return $row["Order_RegistrationContent"];
}

/******************************************************************************
 * DataAccess_Activation_AddFromRegistrationInfo
 *****************************************************************************/
function DataAccess_Activation_AddFromRegistrationInfo($conn, $activation_code, $order_id)
{
    $stmt = mysqli_prepare($conn, "INSERT INTO Activations (
                                             Activation_String, 
                                             Activation_ID_Order,  
                                             Activation_IsDisabled, 
                                             Activation_CreationDate,
                                             Activation_CurrentDeactivations, 
                                             Activation_CurrentActivations
                                             )
                                     VALUES (?, ?, false, NOW(), 0, 0)");
    mysqli_stmt_bind_param($stmt, "si", $activation_code, $order_id);
    mysqli_stmt_execute($stmt);
}

?>

