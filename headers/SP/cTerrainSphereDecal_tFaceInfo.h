#pragma once
#include "EA/RectT_float_.h"
// Extracted from SP::cTerrainSphereDecal_tFaceInfo (nested class) to break circular include.
// SP/cTerrainSphereDecal.h includes an eastl container of this type before cTerrainSphereDecal is fully parsed.
// The `using tFaceInfo = SP::cTerrainSphereDecal_tFaceInfo;` alias in SP/cTerrainSphereDecal.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cTerrainSphereDecal_tFaceInfo {
        public:
            unsigned int mFace;  // 0x0
            EA::RectT_float_ mBoundingBoxFace;  // 0x4
            cTerrainSphereDecal_tFaceInfo(const SP::cTerrainSphereDecal_tFaceInfo *);
            cTerrainSphereDecal_tFaceInfo();
        };
}
