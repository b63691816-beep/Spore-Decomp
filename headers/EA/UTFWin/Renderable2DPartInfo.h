#pragma once
#include "EA/UTFWin/PrimitiveType3D.h"
// Generated from App1.pdb TPI stream - type_index=0x1ae62, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class Vertex2D;
    }
}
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
        class Renderable2DPartInfo
        {
        public:
            EA::UTFWin::PrimitiveType3D mPrimType;  // 0x0
            unsigned int mVertCount;  // 0x4
            unsigned int mFlags;  // 0x8
            const EA::Drawing::Vertex2D * mpVerts;  // 0xc
            const EA::UTFWin::Image * mpImage;  // 0x10
        };

        static_assert(sizeof(Renderable2DPartInfo) == 0x14, "EA::UTFWin::Renderable2DPartInfo size mismatch vs pre-release PDB");
    }
}
