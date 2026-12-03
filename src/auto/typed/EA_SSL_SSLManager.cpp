#include "compat.h"
#include "EA/SSL/SSLManager.h"

// EA_SSL_SSLManager_RegisterFileSystem (SporeApp(V2).c:856223, name via by_body, retail body typed by App1.pdb layout)
void EA::SSL::SSLManager::RegisterFileSystem(EA::SSL::FileSystem * param_1, bool8 param_2)
{
  if (param_2 != '\0') {
    mpFileSystem = param_1;
    return;
  }
  if (mpFileSystem == param_1) {
    mpFileSystem = 0;
  }
  return;
}

