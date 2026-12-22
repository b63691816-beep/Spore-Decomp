// Sources: src/auto/simple/SP_cSpatialObject.cpp, src/auto/stubbed/SPSpatialObject.cpp
#include "compat.h"
#include "SP/cSpatialObject.h"

////////////////////////////////////////////////////////////
//	SP::cSpatialObject::SetIsInvalid
//	Sets the is invalid.
//
//	INPUT:		v - new value of mIsInvalid
////////////////////////////////////////////////////////////
// SP_cSpatialObject_SetIsInvalid @0x52 (App1_named.c:546672, offset+name verified vs header)
void SP::cSpatialObject::SetIsInvalid(bool8 v)
{
    mIsInvalid = v;
}
