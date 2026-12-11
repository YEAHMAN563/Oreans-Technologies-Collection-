program WL3SplashScreenDebugApp;

{$APPTYPE CONSOLE}

function SecureEngineInitialize: Boolean; stdcall; external 'WL3SplashScreenPlugin.dll' name 'SecureEngineInitialize';
function SecureEngineFinalize:   Boolean; stdcall; external 'WL3SplashScreenPlugin.dll' name 'SecureEngineFinalize';

{$R *.res}

var s : String;
begin
   SecureEngineInitialize;
end.

