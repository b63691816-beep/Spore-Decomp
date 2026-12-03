#include "compat.h"
#include "SP/cPlayer.h"
// SP_cPlayer_SetDifficultyLevel @0x11dc (App1_named.c:419752, offset+name verified vs header)
void SP::cPlayer::SetDifficultyLevel(SP::eDifficultyLevels difficulty)
{
    mDifficultyLevel = difficulty;
}

