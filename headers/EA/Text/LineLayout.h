#pragma once
#include "EA/Text/DecorationFlags.h"
#include "EA/Text/Direction.h"
#include "EA/Text/GlyphSide.h"
#include "EA/Text/PickType.h"
#include "EA/Text/LineMetrics.h"
namespace EA { namespace Text { enum GlyphSide; }}
namespace EA { namespace Text { class Point; }}
namespace eastl { class fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____; }
namespace eastl { class fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___; }
#include "EA/AutoRefCount_EA__Text__Font_.h"
#include "eastl/basic_string_wchar_t_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____.h"
#include "eastl/fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___.h"
#include "eastl/less_EA__AutoRefCount_EA__Text__Font___.h"
#include "eastl/less_EA__Text__Rectangle_.h"
#include "eastl/vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_.h"
#include "eastl/vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x16bfc, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Text {
        class LineMetrics;
    }
}

namespace EA {
    namespace Text {
        class LineLayout
        {
        public:
        enum Component {
                kComponentCharArray = 1,
                kComponentCharAnalysis = 2,
                kComponentGlyphArray = 4,
                kComponentGlyphInfoArray = 8,
                kComponentGlyphLayoutInfoArray = 16,
                kComponentGlyphIndexArray = 32,
                kComponentCharIndexArray = 64,
                kComponentAll = 127,
            };
            LineLayout(const EA::Text::LineLayout *);
            LineLayout(EA::Allocator::ICoreAllocator *);
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            void Clear(bool8);
            void NewLine();
            void NewGlyphs();
            void Append(const EA::Text::LineLayout *, int);
            unsigned int GetGlyphIndexFromCharIndex(unsigned int);
            unsigned int GetCharIndexFromGlyphIndex(unsigned int);
            void GetGlyphRangeFromCharRange(unsigned int, unsigned int, unsigned int *, unsigned int *);
            void GetCharRangeFromGlyphRange(unsigned int, unsigned int, unsigned int *, unsigned int *);
            void OffsetSegment(float, float, unsigned int, unsigned int);
            void Offset(float, float);
            void CalculateVisibleSpace();
            unsigned int GetTextPositionFromDisplayPosition(float, float, bool8, EA::Text::PickType, EA::Text::GlyphSide *, EA::Text::Direction);
            float GetDisplayPositionFromTextPosition(unsigned int, EA::Text::GlyphSide, EA::Text::Direction);
            void GetDisplayPositionFromTextPosition(unsigned int, EA::Text::GlyphSide, EA::Text::Point *, EA::Text::Direction);
            unsigned int GetGlyphSelection(unsigned int, unsigned int, eastl::fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ *);
            unsigned int GetGlyphDecoration(EA::Text::DecorationFlags, unsigned int, unsigned int, eastl::fixed_set_EA__Text__Rectangle_4_1_eastl__less_EA__Text__Rectangle___ *);
            void GetFontSelection(eastl::fixed_set_EA__AutoRefCount_EA__Text__Font__8_1_eastl__less_EA__AutoRefCount_EA__Text__Font_____ *);
            bool8 Validate(bool8);
            float GetLineHeight();
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x0
            eastl::basic_string_wchar_t_EA__Allocator__EASTLCoreAllocator_ mCharArray;  // 0x4
            eastl::vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_ mAnalysisInfoArray;  // 0x1c
            eastl::vector_unsigned_short_EA__Allocator__EASTLCoreAllocator_ mGlyphArray;  // 0x34
            eastl::vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_ mGlyphInfoArray;  // 0x4c
            eastl::vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ mGlyphLayoutInfoArray;  // 0x64
            eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ mGlyphIndexArray;  // 0x7c
            eastl::vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_ mCharIndexArray;  // 0x94
            EA::Text::LineMetrics mLineMetrics;  // 0xac
            unsigned int mLineCount;  // 0xc4
            unsigned int mCharScheduleIndex;  // 0xc8
            ~LineLayout();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LineLayout) == 0xcc, "EA::Text::LineLayout size mismatch vs pre-release PDB");
    }
}
