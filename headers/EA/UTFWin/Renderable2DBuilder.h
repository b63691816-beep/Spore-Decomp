#pragma once
#include "EA/UTFWin/PrimitiveType3D.h"
namespace EA { namespace Drawing { class Vertex2D; }}
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWin { class Renderable2D; }}
#include "eastl/fixed_vector_EA__Drawing__Vertex2D_600_1_.h"
#include "eastl/fixed_vector_EA__UTFWin__Renderable2DPart_16_1_.h"
#include "eastl/fixed_vector_EA__UTFWin__Renderable2DTextGlyphInfo_200_1_.h"
#include "eastl/fixed_vector_EA__UTFWin__Renderable2DTextSpan_30_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ac88, size=0x3ba8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Renderable2DBuilder
        {
        public:
            Renderable2DBuilder(const EA::UTFWin::Renderable2DBuilder *);
            Renderable2DBuilder();
            ~Renderable2DBuilder();
            void Begin(EA::UTFWin::PrimitiveType3D, EA::UTFWin::Image *);
            void Add(const EA::Drawing::Vertex2D *, unsigned int);
            void Add(const EA::Drawing::Vertex2D *);
            void End(int);
            EA::UTFWin::Renderable2D * Build();
            eastl::fixed_vector_EA__Drawing__Vertex2D_600_1_ mVerts;  // 0x0
            eastl::fixed_vector_EA__UTFWin__Renderable2DPart_16_1_ mParts;  // 0x2ef4
            eastl::fixed_vector_EA__UTFWin__Renderable2DTextSpan_30_1_ mTextSpans;  // 0x2fc8
            eastl::fixed_vector_EA__UTFWin__Renderable2DTextGlyphInfo_200_1_ mGlyphInfos;  // 0x3234
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Renderable2DBuilder) == 0x3ba8, "EA::UTFWin::Renderable2DBuilder size mismatch vs pre-release PDB");
    }
}
