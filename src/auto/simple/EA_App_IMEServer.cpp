#include "compat.h"
#include "EA/App/IMEServer.h"
// EA_App_IMEServer_SetMessageServer @0x8 (App1_named.c:2227643, offset+name verified vs header)
void EA::App::IMEServer::SetMessageServer(EA::Messaging::Server * pMessageServer)
{
    mpMessageServer = pMessageServer;
}

