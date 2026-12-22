// Sources: src/auto/simple/SP_cCreatureModeInputStrategy.cpp, src/auto/stubbed/SPCreatureInputStrategy.cpp
#include "compat.h"
#include "SP/cCreatureModeInputStrategy.h"
#include "cSPVector3.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsig_8d371a32.h"

////////////////////////////////////////////////////////////
//	SP::cCreatureModeInputStrategy::SetUpdateAvatarGoals
//	Sets the mb update avatar goals.
//
//	INPUT:		bShouldUpdate - new value of mbUpdateAvatarGoals
////////////////////////////////////////////////////////////
// SP_cCreatureModeInputStrategy_SetUpdateAvatarGoals @0xb8 (App1_named.c:566654, offset+name verified vs header)
void SP::cCreatureModeInputStrategy::SetUpdateAvatarGoals(bool8 bShouldUpdate)
{
    mbUpdateAvatarGoals = bShouldUpdate;
}

////////////////////////////////////////////////////////////
//	SP::cCreatureModeInputStrategy::AllowWASDGoals
//	Sets the mb allow WASD goals.
//
//	INPUT:		bAllow - new value of mbAllowWASDGoals
////////////////////////////////////////////////////////////
// SP_cCreatureModeInputStrategy_AllowWASDGoals @0xb9 (App1_named.c:575813, offset+name verified vs header)
void SP::cCreatureModeInputStrategy::AllowWASDGoals(bool8 bAllow)
{
    mbAllowWASDGoals = bAllow;
}

namespace anonymous_namespace_ {
    void SpawnAcknowledgementEffect(uint64 self, SP::cGameData *param_1);
    void SpawnAcknowledgementEffect(int param_1);
} // namespace anonymous_namespace_
////////////////////////////////////////////////////////////
//	SP::cCreatureModeInputStrategy::ReloadTuning
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void SP::cCreatureModeInputStrategy::ReloadTuning()
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::SpawnAcknowledgementEffect
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::SpawnAcknowledgementEffect(uint64 self, SP::cGameData *param_1)
{
    // TODO: implement
    return;
}
////////////////////////////////////////////////////////////
//	anonymous_namespace_::SpawnAcknowledgementEffect
//	Not recovered yet: the body is a placeholder.
//
//	WARNINGS:	the real behaviour is unknown until the function is restored
////////////////////////////////////////////////////////////
void anonymous_namespace_::SpawnAcknowledgementEffect(int param_1)
{
    // TODO: implement
    return;
}
