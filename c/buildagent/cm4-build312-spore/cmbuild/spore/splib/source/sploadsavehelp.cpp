// Sources: src/auto/simple/SP_cBaseCOMFactory.cpp, src/auto/typed/SP_cPrivateObjectDatabaseOStream.cpp
#include "compat.h"
#include "SP/cBaseCOMFactory.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPrivateObjectDatabaseOStream.h"

////////////////////////////////////////////////////////////
//	SP::cBaseCOMFactory::IsRegistered
//	Returns the mb registered.
//
//	OUTPUT:		mbRegistered
////////////////////////////////////////////////////////////
// SP_cBaseCOMFactory_IsRegistered @0xc (App1_named.c:1516728, offset+name verified vs header)
bool8 SP::cBaseCOMFactory::IsRegistered()
{
    return mbRegistered;
}

////////////////////////////////////////////////////////////
//	SP::cPrivateObjectDatabaseOStream::IsOpen
//	True when there is an output stream and it is open.
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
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
