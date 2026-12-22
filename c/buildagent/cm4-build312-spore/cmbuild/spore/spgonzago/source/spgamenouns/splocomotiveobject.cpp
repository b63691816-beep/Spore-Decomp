// Sources: src/auto/simple/SP_cLocomotiveObject.cpp, src/auto/stubbed/SPLocomotiveObject.cpp
// NOTE: Ghidra decompiled a spliced/mangled stub here
// (SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP__cSpatialObject_128
// - not a real namespace/class path). Dropped per no_guessing policy
// (see openspore-reconstruction.md).
// NOTE: 3 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
#include "compat.h"
#include "SP/cLocomotiveObject.h"
#include "cSPVector3.h"
#include "SP/tNavigationGoal.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"

////////////////////////////////////////////////////////////
//	SP::cLocomotiveObject::SetAngleVelocity
//	Sets the angle velocity.
//
//	INPUT:		angleVelocity - new value of mAngleVelocity
////////////////////////////////////////////////////////////
// SP_cLocomotiveObject_SetAngleVelocity @0x110 (App1_named.c:369566, offset+name verified vs header)
void SP::cLocomotiveObject::SetAngleVelocity(float angleVelocity)
{
    mAngleVelocity = angleVelocity;
}
