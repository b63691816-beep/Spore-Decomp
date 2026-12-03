#include "compat.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPrivateObjectDatabaseOStream.h"

// SP_cPrivateObjectDatabaseOStream_IsOpen (SporeApp(V2).c:366345, name via by_body, retail body typed by App1.pdb layout)
bool8 SP::cPrivateObjectDatabaseOStream::IsOpen()
{
  char cVar1;
  
  if (mpOStream.mpObject != 0) {
    cVar1 = mpOStream.mpObject->IsOpen();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

