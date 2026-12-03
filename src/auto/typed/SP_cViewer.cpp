#include "compat.h"
#include "SP/cViewer.h"
#include "rw/graphics/Camera.h"

// SP_cViewer_SetRaster (SporeApp(V2).c:577855, name via by_body, retail body typed by App1.pdb layout)
void SP::cViewer::SetRaster(rw::graphics::Raster * pRaster)
{
  undefined4 param_1 = (undefined4)pRaster;
  *(undefined4 *)(((int)mCamera) + 0x40) = param_1;
  return;
}

