<html>
<head>
<title>Activation page</title>
</head>
<body>

<meta http-equiv="Content-Type" content="text/html;charset=ASCII">

<?php 

/******************************************************************************
;                                Includes
;*****************************************************************************/
include_once "main_settings.php";
include_once "database_access/database_access.php";
include_once "activation/activation.php";

/******************************************************************************
;                                HTML GET
;*****************************************************************************/

$activationkey = '';
$hardwareid = '';
$activationkey = $_GET['activationkey'] ?? null;
$hardwareid = $_GET['hardwareid'] ?? null;

if (!$activationkey || !$hardwareid) {
    die("Missing required parameters.");
}
/******************************************************************************
;                                  Code
;*****************************************************************************/
$conn = OpenDatabase($socket, $username, $password, $dbname);

$activationkey = trim($activationkey);
$hardwareid = trim($hardwareid);

$activation_allowed = CheckActivationAllowed($conn, $activationkey, $hardwareid);

if ($activation_allowed == ACTIVATION_OK)
{
    DoActivation($conn, $activationkey, $hardwareid);
}

print("<br>__ERROR_CODE_START__" . $activation_allowed . "__ERROR_CODE_END__" );

if ($activation_allowed == ACTIVATION_OK)
{
    GenerateLicenseFromActivation($conn, $activationkey, $hardwareid);
}

CloseDatabase($conn);

?>

</body>
</html> 
