// Sources: src/auto/typed/EA_UTFWinTools_SerCollection.cpp
#include "compat.h"
#include "EA/UTFWinTools/SerCollection.h"

////////////////////////////////////////////////////////////
//	EA::UTFWinTools::SerCollection::Init
//	Stores the serialization service and the flags.
//
//	INPUT:		pService - EA::UTFWinTools::SerializationService *
//			nSerFlags - unsigned int
////////////////////////////////////////////////////////////
// EA_UTFWinTools_SerCollection_Init (SporeApp(V2).c:897485, name via by_body, retail body typed by App1.pdb layout)
void EA::UTFWinTools::SerCollection::Init(EA::UTFWinTools::SerializationService * pService, unsigned int nSerFlags)
{
    mService = pService;
    mSerFlags = nSerFlags;
    return;
}

////////////////////////////////////////////////////////////
//	EA::UTFWinTools::SerCollection::GetFlag
//	True when any of the bits in nFlag is set.
//
//	INPUT:		nFlag - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_UTFWinTools_SerCollection_GetFlag (SporeApp(V2).c:897507, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::UTFWinTools::SerCollection::GetFlag(unsigned int nFlag)
{
    return (mSerFlags & nFlag) != 0;
}
