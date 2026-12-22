// Sources: src/auto/stubbed/SPCreatureBase.cpp
// free-function declarations (no header exists; reconstructed from Ghidra signatures)
#include "compat.h"
#include "cSPVector3.h"
#include "SP/cSPCreatureBase.h"
#include "SP/eSocialGoals.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_EA__Swarm__cIVisua_cd8c0937.h"

namespace SP { void RemoveSpeedBoost(int*, int*); }
namespace anonymous_namespace_ {
    void *smoothHeadLook(undefined4 *param_1, undefined4 *param_2, void *param_3);
}
////////////////////////////////////////////////////////////
//	SP::cSPCreatureBase::GetSocialGoal
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
SP::eSocialGoals SP::cSPCreatureBase::GetSocialGoal()
{
    // TODO: implement
    return compat_zero_t();
}
////////////////////////////////////////////////////////////
//	SP::RemoveSpeedBoost
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::RemoveSpeedBoost(int *param_1, int *param_2)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	SP::cSPCreatureBase::ClearEffects
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cSPCreatureBase::ClearEffects()
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::smoothHeadLook
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	returns a zero placeholder (compat_zero_t)
//			the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void *anonymous_namespace_::smoothHeadLook(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
    // TODO: implement
    return compat_zero_t();
}
