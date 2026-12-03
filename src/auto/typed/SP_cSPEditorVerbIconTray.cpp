#include "compat.h"
#include "SP/cSPEditorVerbIconTray.h"

// SP_cSPEditorVerbIconTray_SetForceEnabled (SporeApp(V2).c:241133, name via by_body, retail body typed by App1.pdb layout)
void SP::cSPEditorVerbIconTray::SetForceEnabled(bool8 pForceEnabled)
{
  mSetForceEnabled = 1;
  mIconsForceEnabled = pForceEnabled;
  return;
}

// SP_cSPEditorVerbIconTray_GetTotal (SporeApp(V2).c:709471, name via by_body, retail body typed by App1.pdb layout)
float SP::cSPEditorVerbIconTray::GetTotal()
{
  return (double)mLevelTotal;
}

