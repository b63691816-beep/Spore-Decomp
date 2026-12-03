#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4de77, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IRenderable;
    }
}
namespace EA {
    namespace UTFWin {
        class IShader;
    }
}

namespace EA {
    namespace UTFWin {
        class RenderableListEntry
        {
        public:
            EA::UTFWin::IRenderable * mpRenderable;  // 0x0
            EA::UTFWin::IShader * mpShader;  // 0x4
            RenderableListEntry();
        };

        static_assert(sizeof(RenderableListEntry) == 0x8, "EA::UTFWin::RenderableListEntry size mismatch vs pre-release PDB");
    }
}
