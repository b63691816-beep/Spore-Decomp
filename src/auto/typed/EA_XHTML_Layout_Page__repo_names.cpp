#include "compat.h"
#include "EA/XHTML/Layout/Page.h"

// FUN_008ec8c0 (SporeApp(V2).c:782272, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::XHTML::Layout::Page::SetViewportSize(float param_1, float param_2)
{
  if ((param_1 != (float)mViewportSize.mX) ||
     (param_2 != (float)mViewportSize.mY)) {
    mViewportSize.mX = (int)param_1;
    mViewportSize.mY = (int)param_2;
    if (mpRootItem != 0) {
      EA::XHTML::Layout::Page::Layout();
    }
  }
  return;
}

