// ==== from src/auto/typed/SP_cSPUIAssetView__dump_match.cpp ====
#include "compat.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPUIAssetView.h"

////////////////////////////////////////////////////////////
//	SP::cSPUIAssetView::GetWidth
//	(description pending)
//
//	OUTPUT:		float
////////////////////////////////////////////////////////////
// FUN_006578f0 (SporeApp(V2).c:320976, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
float SP::cSPUIAssetView::GetWidth()
{
  float *pfVar1;
  
  if (mWinShine.mpObject != 0) {
    pfVar1 = (float *)mWinShine.mpObject->GetArea();
    return (double)pfVar1[2] - (double)*pfVar1;
  }
  return (double)0;
}


