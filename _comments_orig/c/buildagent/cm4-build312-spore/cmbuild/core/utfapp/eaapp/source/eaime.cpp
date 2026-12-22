// ==== from src/auto/simple/EA_App_IMEServer.cpp ====
#include "compat.h"
#include "EA/App/IMEServer.h"
// EA_App_IMEServer_SetMessageServer @0x8 (App1_named.c:2227643, offset+name verified vs header)
void EA::App::IMEServer::SetMessageServer(EA::Messaging::Server * pMessageServer)
{
    mpMessageServer = pMessageServer;
}


// ==== from src/auto/typed/EA_App_IMEServer.cpp ====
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


