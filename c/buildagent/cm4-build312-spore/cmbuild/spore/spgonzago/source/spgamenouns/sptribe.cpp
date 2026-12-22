// Sources: src/auto/simple/SP_cTribe.cpp, src/auto/stubbed/SPTribe.cpp
#include "compat.h"
#include "SP/cTribe.h"
#include "SP/cSpear.h"
#include "eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h"
#include "eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___.h"

////////////////////////////////////////////////////////////
//	SP::cTribe::SetAbandoned
//	Sets the abandoned.
//
//	INPUT:		val - new value of mAbandoned
////////////////////////////////////////////////////////////
// SP_cTribe_SetAbandoned @0x3be (App1_named.c:445207, offset+name verified vs header)
void SP::cTribe::SetAbandoned(bool8 val)
{
    mAbandoned = val;
}

////////////////////////////////////////////////////////////
//	SP::cTribe::SetPitInUse
//	Sets the pit in use.
//
//	INPUT:		val - new value of mPitInUse
////////////////////////////////////////////////////////////
// SP_cTribe_SetPitInUse @0x3bc (App1_named.c:445216, offset+name verified vs header)
void SP::cTribe::SetPitInUse(bool8 val)
{
    mPitInUse = val;
}

////////////////////////////////////////////////////////////
//	SP::cTribe::GetMaxPopulation
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
unsigned int SP::cTribe::GetMaxPopulation()
{
    // TODO: implement
    return compat_zero_t();
}
