<?php


    error_reporting(0);
    
    // ******************************
    // DATABASE settings
    // ******************************
    $socket = getenv('INSTANCE_UNIX_SOCKET');
    $username = getenv('DB_USER');
    $password = getenv('DB_PASS');
    $dbname = getenv('DB_NAME');
    
    // ******************************
    // KEY GENERATOR settings
    // ******************************
    
    define("ACTIVATION_APP", "/var/www/private/keygen");                                            

?>
