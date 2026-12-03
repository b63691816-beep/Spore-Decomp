#include "compat.h"
#include "EA/App/IMEServer.h"

// EA_App_IMEServer_SetEnabled (SporeApp(V2).c:669452, name via by_body, retail body typed by App1.pdb layout)
void EA::App::IMEServer::SetEnabled(bool8 bEnabled)
{
  if (((char)mbEnabled) != bEnabled) {
    mbEnabled = bEnabled;
  }
  return;
}

