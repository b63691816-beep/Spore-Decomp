#include "compat.h"
#include "SP/Pollen/cAuthManager.h"
// SP_Pollen_cAuthManager_SetPromptOnStartup @0x55 (App1_named.c:1358434, offset+name verified vs header)
void SP::Pollen::cAuthManager::SetPromptOnStartup(bool8 prompt)
{
    mbPrompt = prompt;
}

// SP_Pollen_cAuthManager_GetPromptOnStartup @0x55 (App1_named.c:1358443, offset+name verified vs header)
bool8 SP::Pollen::cAuthManager::GetPromptOnStartup()
{
    return mbPrompt;
}

// SP_Pollen_cAuthManager_GetUserEAId @0x48 (App1_named.c:1358485, offset+name verified vs header)
uint64 SP::Pollen::cAuthManager::GetUserEAId()
{
    return mnUserServerID;
}

