// Sources: src/auto/simple/SP_cInteractableObject.cpp, src/auto/stubbed/SPInteractableObject.cpp
#include "compat.h"
#include "SP/cInteractableObject.h"

////////////////////////////////////////////////////////////
//	SP::cInteractableObject::InitType
//	Sets the type.
//
//	INPUT:		type - new value of mType
////////////////////////////////////////////////////////////
// SP_cInteractableObject_InitType @0xb4 (App1_named.c:368492, offset+name verified vs header)
void SP::cInteractableObject::InitType(SP::eInteractableObjectType type)
{
    mType = type;
}
