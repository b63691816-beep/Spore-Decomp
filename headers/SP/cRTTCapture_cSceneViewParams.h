#pragma once
#include "cSPVector3.h"
namespace rw { namespace graphics { class Raster; } }
// Extracted from SP::cRTTCapture (nested type, Fix#41 - was included-before-defined via eastl vector wrapper)

namespace SP {
    class cRTTCapture_cSceneViewParams
    {
    public:
        rw::graphics::Raster * * mRaster;  // 0x0
        unsigned int mResolution;  // 0x4
        cSPVector3 mCamPos;  // 0x8
        float mBoxSize;  // 0x14
        bool8 mUseCamPos;  // 0x18
        bool8 mFlipCam;  // 0x19
        char * mOutFile;  // 0x1c
        int mRenderType;  // 0x20
        unsigned int mMessage;  // 0x24
        cRTTCapture_cSceneViewParams(const SP::cRTTCapture_cSceneViewParams *);
        cRTTCapture_cSceneViewParams();
    };
}
