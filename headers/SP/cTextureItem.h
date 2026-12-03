#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x4b025, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class cTextureItem
    {
    public:
        rw::graphics::Raster * mRaster;  // 0x0
        EA::ResourceMan::Key mKey;  // 0x4
        cTextureItem();
    };

    static_assert(sizeof(cTextureItem) == 0x10, "SP::cTextureItem size mismatch vs pre-release PDB");
}
