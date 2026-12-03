#include "compat.h"
#include "SP/cCreatureModeInputStrategy.h"
// SP_cCreatureModeInputStrategy_SetUpdateAvatarGoals @0xb8 (App1_named.c:566654, offset+name verified vs header)
void SP::cCreatureModeInputStrategy::SetUpdateAvatarGoals(bool8 bShouldUpdate)
{
    mbUpdateAvatarGoals = bShouldUpdate;
}

// SP_cCreatureModeInputStrategy_AllowWASDGoals @0xb9 (App1_named.c:575813, offset+name verified vs header)
void SP::cCreatureModeInputStrategy::AllowWASDGoals(bool8 bAllow)
{
    mbAllowWASDGoals = bAllow;
}

