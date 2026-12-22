#pragma once
#include "EA/UTFWin/PrimitiveType3D.h"
// Generated from App1.pdb TPI stream - type_index=0x1ac5f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}
namespace EA {
    namespace UTFWin {
        enum PrimitiveType3D;
    }
}

namespace EA {
    namespace UTFWin {
        class Renderable2DPart
        {
        public:
            EA::UTFWin::Image * mpImage;  // 0x0
            EA::UTFWin::PrimitiveType3D mPrimType;  // 0x4
            unsigned int mCount;  // 0x8
            Renderable2DPart();
        };

        static_assert(sizeof(Renderable2DPart) == 0xc, "EA::UTFWin::Renderable2DPart size mismatch vs pre-release PDB");
    }
}
