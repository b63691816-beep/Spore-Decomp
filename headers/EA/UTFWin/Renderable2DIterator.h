#pragma once
namespace EA { namespace UTFWin { class IRenderable2D; }}
namespace EA { namespace UTFWin { class Renderable2DPartInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x1ae60, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class Vertex2D;
    }
}
namespace EA {
    namespace UTFWin {
        class Renderable2D;
    }
}
namespace EA {
    namespace UTFWin {
        class Renderable2DPart;
    }
}
namespace EA {
    namespace UTFWin {
        class Renderable2DTextSpan;
    }
}

namespace EA {
    namespace UTFWin {
        class Renderable2DIterator
        {
        public:
            Renderable2DIterator(const EA::UTFWin::Renderable2DIterator *);
            Renderable2DIterator(EA::UTFWin::IRenderable2D *);
            bool8 AtEnd();
            bool8 GetNextPart(EA::UTFWin::Renderable2DPartInfo *, bool8);
        protected:
            bool8 UpdateUVsForTextSpan(bool8);
            EA::UTFWin::Renderable2D * mR2D;  // 0x0
            const EA::UTFWin::Renderable2DPart * mpPart;  // 0x4
            const EA::UTFWin::Renderable2DPart * mpPartEnd;  // 0x8
            EA::Drawing::Vertex2D * mpVertStart;  // 0xc
            EA::Drawing::Vertex2D * mpVert;  // 0x10
            EA::UTFWin::Renderable2DTextSpan * mpTextSpan;  // 0x14
            EA::UTFWin::Renderable2DTextSpan * mpTextSpanEnd;  // 0x18
            EA::Drawing::Vertex2D * mpNextTextSpanVert;  // 0x1c
        };

        static_assert(sizeof(Renderable2DIterator) == 0x20, "EA::UTFWin::Renderable2DIterator size mismatch vs pre-release PDB");
    }
}
