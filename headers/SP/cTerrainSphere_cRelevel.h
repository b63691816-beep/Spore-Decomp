#pragma once
#include "cSPTransform.h"
#include "EA/RectT_float_.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cViewer.h"
// Extracted from SP::cTerrainSphere (nested class) to break circular include.
// SP/cTerrainSphere.h includes an eastl container of this type before cTerrainSphere is fully parsed.
// The `using cRelevel = SP::cTerrainSphere_cRelevel;` alias in SP/cTerrainSphere.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainSphere_cRelevel
    {
    public:
        static const unsigned int kDirty_Bit;  // static const/member (value not captured)
        cSPTransform mTransform;  // 0x0
        EA::RectT_float_ mBounds[6];  // 0x38  (was [96] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
        EA::ResourceMan::Key mKey;  // 0x98
        unsigned int mFlagsAndBits;  // 0xa4
        cTerrainSphere_cRelevel(const SP::cTerrainSphere_cRelevel *);
        cTerrainSphere_cRelevel();
    };
}
