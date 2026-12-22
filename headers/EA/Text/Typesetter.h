#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Script.h"
#include "EA/Text/Point.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/LineLayout.h"
namespace EA { namespace Text { class AnalysisInfo; }}
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class GlyphLayoutInfo; }}
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class OTF; }}
namespace eastl { class fixed_vector_EA__Text__Typesetter__RunInfo_4_1_; }
#include "eastl/fixed_vector_EA__Text__TextStyle_const___8_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x16fe2, size=0x548
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Text {
        class FontServer;
    }
}
namespace EA {
    namespace Text {
        class LayoutSettings;
    }
}
namespace EA {
    namespace Text {
        class LineLayout;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

#include "EA/Text/Typesetter_RunInfo.h"
#include "eastl/fixed_vector_EA__Text__Typesetter__RunInfo_4_1_.h"
#include "EA/Text/Typesetter_Item.h"
#include "eastl/vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_.h"
namespace EA {
namespace Text {
class Typesetter
        {
        public:
        typedef EA::Text::Typesetter_Text Text;
        class StyleChangeData
            {
            public:
                EA::Text::TextStyle * mpStyle;  // 0x0
            };
        class ScheduleLocation
            {
            public:
                unsigned int mnScheduleIndex;  // 0x0
                unsigned int mnCharBase;  // 0x4
                unsigned int mnCharOffset;  // 0x8
                ScheduleLocation();
                bool8 operator==(const EA::Text::Typesetter::ScheduleLocation *);
                unsigned int GetCharIndex();
            };
        typedef EA::Text::Typesetter_RunInfo RunInfo;
        typedef EA::Text::Typesetter_Object Object;
        enum LineState {
                kLineStatePartial = 0,
                kLineStateFull = 1,
                kLineStateComplete = 2,
            };
        typedef EA::Text::Typesetter_LineBreak LineBreak;
        typedef EA::Text::Typesetter_ItemType ItemType;
        typedef EA::Text::Typesetter_Item Item;
            Typesetter(const EA::Text::Typesetter *);
            Typesetter(EA::Allocator::ICoreAllocator *);
            ~Typesetter();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            unsigned int LayoutLine(const wchar_t *, unsigned int, float, float, const EA::Text::TextStyle *);
            unsigned int LayoutParagraph(const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int);
            EA::Text::Point GetParagraphSize(const wchar_t *, unsigned int, const EA::Text::TextStyle *, float);
            const EA::Text::LayoutSettings * GetLayoutSettings() const;
            EA::Text::LayoutSettings * GetLayoutSettings();
            void SetLayoutSettings(EA::Text::LayoutSettings *);
            void SetLayoutSpace(float, float, float);
            void GetLayoutSpace(float *, float *, float *);
            void SetFontServer(EA::Text::FontServer *);
            void SetDefaultTextStyle(const EA::Text::TextStyle *);
            const EA::Text::TextStyle * GetDefaultTextStyle();
            void Reset(bool8);
            void AddTextRun(const wchar_t *, unsigned int);
            void AddObject(void *, EA::Text::GlyphMetrics *, bool8, bool8);
            void AddLineBreak();
            void AddParagraphBreak();
            void AddStyleChange(const EA::Text::TextStyle *);
            unsigned int GetEndCharIndex();
            EA::Text::Typesetter::LineState GetLineState();
            EA::Text::Typesetter::LineState ProcessLine();
            void FinalizeLine();
            void NextLine(bool8);
            void EllipsizeLine(bool8);
            EA::Text::LineLayout * GetLineLayout();
        protected:
            bool8 IsScheduleEmpty();
            void GetScheduleLocationFromCharIndex(unsigned int, EA::Text::Typesetter::ScheduleLocation *, bool8);
            EA::Text::Typesetter::Item * GetScheduleItemFromCharIndex(unsigned int, bool8);
            const EA::Text::TextStyle * AddTextStyle(const EA::Text::TextStyle *);
            void UpdateAnalysis();
            void AddChar(wchar_t, const EA::Text::TextStyle *, bool8);
            void UpdateFontSelection(unsigned int, unsigned int);
            unsigned int GetGlyphsForChar(const wchar_t *, unsigned int, const EA::Text::AnalysisInfo *, unsigned short *, unsigned int *, const wchar_t *, unsigned int);
            void SetGlyphLayoutInfo(EA::Text::GlyphLayoutInfo *, float, const EA::Text::GlyphMetrics *);
            unsigned int GetUnicodeLigatureGlyph(const wchar_t *, unsigned int, EA::Text::Font *, unsigned short *);
            void GetObjectMetrics(unsigned int, EA::Text::GlyphMetrics *);
            void UpdateLineState();
            float GetTextWidth(unsigned int);
            void SubstituteEllipsis();
            void AdjustWhitespaceEmbedding();
            void AdjustPositioning();
            void Justify();
            void ReorderBidiRunInfoArray(eastl::fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ *);
            void ReverseGlyphs(EA::Text::GlyphLayoutInfo *, EA::Text::GlyphLayoutInfo *, float, float);
            void OrderGlyphs();
            bool8 Validate();
            void ShapeText(EA::Text::Script, unsigned int, unsigned int);
            void ShapeText();
            void PlaceGeneralGlyphCluster(unsigned int, unsigned int);
            void AppendGeneralGlyphCluster(unsigned int, unsigned int, const wchar_t *, unsigned int, const unsigned short *, unsigned int, int);
            unsigned int AppendGeneralCharCluster(unsigned int, unsigned int, const wchar_t *, unsigned int);
            unsigned int GetGeneralCharCluster(unsigned int, unsigned int, wchar_t *, unsigned int *);
            void ShapeGeneral(unsigned int, unsigned int);
            void CompleteLineLayoutArrays(unsigned int, unsigned int, unsigned int);
            unsigned int GetThaiGlyphs(unsigned int, const wchar_t *, unsigned int, unsigned short *);
            unsigned int AppendThaiCharCluster(unsigned int, unsigned int, const wchar_t *, unsigned int);
            unsigned int GetThaiCharCluster(unsigned int, unsigned int, wchar_t *, unsigned int *);
            void ShapeThai(unsigned int, unsigned int);
            unsigned int GetHebrewGlyphsForChars(const wchar_t *, unsigned int, const EA::Text::AnalysisInfo *, unsigned short *, unsigned int *);
            unsigned int AppendHebrewCharCluster(unsigned int, unsigned int, const wchar_t *, unsigned int);
            unsigned int GetHebrewCharCluster(unsigned int, unsigned int, wchar_t *, unsigned int *);
            void ShapeHebrew(unsigned int, unsigned int);
            unsigned int AppendHangulCharCluster(unsigned int, unsigned int, const wchar_t *, unsigned int, int);
            unsigned int GetHangulCharCluster(unsigned int, unsigned int, wchar_t *, unsigned int *, int *);
            void ShapeHangul(unsigned int, unsigned int);
            void ShapeArabic(unsigned int, unsigned int);
            void AppendArabicGlyphCluster(unsigned int, unsigned int, const wchar_t *, unsigned int, const unsigned short *, unsigned int, int, const EA::Text::OTF *);
            void ShapeIndic(unsigned int, unsigned int);
            static const int kMaxLigatureLength;  // static const/member (value not captured)
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x0
            EA::Text::LayoutSettings mLayoutSettings;  // 0x4
            EA::Text::FontServer * mpFontServer;  // 0x380
            eastl::fixed_vector_EA__Text__TextStyle_const___8_1_ mTextStyleArray;  // 0x384
            const EA::Text::TextStyle * mpCurrentTextStyle;  // 0x3b8
            float mfLayoutSpace;  // 0x3bc
            float mfLayoutPenX;  // 0x3c0
            float mfLayoutPenY;  // 0x3c4
            bool8 mbEllipsize;  // 0x3c8
            wchar_t mPasswordChar;  // 0x3ca
            eastl::vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ mSchedule;  // 0x3cc
            EA::Text::Typesetter::ScheduleLocation mLineBegin;  // 0x3e4
            EA::Text::Typesetter::ScheduleLocation mLineEnd;  // 0x3f0
            EA::Text::Typesetter::ScheduleLocation mAnalysisEnd;  // 0x3fc
            EA::Text::Typesetter::ScheduleLocation mScheduleEnd;  // 0x408
            EA::Text::Typesetter::LineState mLineState;  // 0x414
            EA::Text::LineLayout mLineLayout;  // 0x418
            unsigned int mnLastLineEndIndex;  // 0x4e4
            eastl::fixed_vector_EA__Text__Typesetter__RunInfo_4_1_ mBidiRunInfoArray;  // 0x4e8
            bool8 mbNonGeneralScriptPresent;  // 0x53c
            float mfPenX;  // 0x540
            float mfPenXMax;  // 0x544
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(Typesetter) == 0x548, "EA::Text::Typesetter size mismatch vs pre-release PDB");
    }
}
