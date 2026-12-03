#include "compat.h"
#include "SP/cSPEditorVerbIconTray.h"
// SP_cSPEditorVerbIconTray_SetImageGroup @0x38 (App1_named.c:1414695, offset+name verified vs header)
void SP::cSPEditorVerbIconTray::SetImageGroup(unsigned int pGroup)
{
    mImageGroup = pGroup;
}

// SP_cSPEditorVerbIconTray_GetSoundKey @0x3c (App1_named.c:1414800, offset+name verified vs header)
unsigned int SP::cSPEditorVerbIconTray::GetSoundKey()
{
    return mSoundKey;
}

