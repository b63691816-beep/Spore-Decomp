#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter.h"
namespace EA { namespace Text { class TextStyle; }}
// Generated from App1.pdb TPI stream - type_index=0x52ba9, size=0x554
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Typesetter;
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class SizingContext
            {
            public:
                SizingContext(const EA::XHTML::Layout::SizingContext *);
                SizingContext(float);
                void Reset();
                void FlushAll();
                void MeasureText(const wchar_t *, int, EA::Text::TextStyle *);
                float EnclosingWidth();
                EA::Text::Typesetter mTypesetter;  // 0x0
                float mMaxWidth;  // 0x548
                float mMinWidth;  // 0x54c
                float mEnclosingWidth;  // 0x550
                ~SizingContext();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SizingContext) == 0x554, "EA::XHTML::Layout::SizingContext size mismatch vs pre-release PDB");
        }
    }
}
