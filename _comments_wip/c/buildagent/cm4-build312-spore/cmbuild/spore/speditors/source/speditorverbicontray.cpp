// ==== from src/auto/simple/SP_cSPEditorVerbIconTray.cpp ====
#include "compat.h"
#include "SP/cSPEditorVerbIconTray.h"
////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIconTray::SetImageGroup
//	Sets the image group.
//
//	INPUT:		pGroup - new value of mImageGroup
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIconTray_SetImageGroup @0x38 (App1_named.c:1414695, offset+name verified vs header)
void SP::cSPEditorVerbIconTray::SetImageGroup(unsigned int pGroup)
{
    mImageGroup = pGroup;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIconTray::GetSoundKey
//	Returns the sound key.
//
//	OUTPUT:		mSoundKey
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIconTray_GetSoundKey @0x3c (App1_named.c:1414800, offset+name verified vs header)
unsigned int SP::cSPEditorVerbIconTray::GetSoundKey()
{
    return mSoundKey;
}


// ==== from src/auto/typed/SP_cSPEditorVerbIconTray.cpp ====
#include "compat.h"
#include "SP/cSPEditorVerbIconTray.h"

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIconTray::SetForceEnabled
//	(description pending)
//
//	INPUT:		pForceEnabled - bool8
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIconTray_SetForceEnabled (SporeApp(V2).c:241133, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorVerbIconTray::SetForceEnabled(bool8 pForceEnabled)
{
  mSetForceEnabled = 1;
  mIconsForceEnabled = pForceEnabled;
  return;
}

////////////////////////////////////////////////////////////
//	SP::cSPEditorVerbIconTray::GetTotal
//	Returns the level total.
//
//	OUTPUT:		mLevelTotal
////////////////////////////////////////////////////////////
// SP_cSPEditorVerbIconTray_GetTotal (SporeApp(V2).c:709471, name via by_body, retail body typed by App1.pdb layout)
float SP::cSPEditorVerbIconTray::GetTotal()
{
  return (double)mLevelTotal;
}


