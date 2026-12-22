#pragma once
#include "EA/XHTML/Style/CSSPropertyID.h"
#include "EA/XHTML/Style/CSSResultCode.h"
#include "EA/XHTML/Style/EdgeIndex.h"
#include "EA/XHTML/Style/CSSToken.h"
#include "EA/XHTML/Style/CSSTokenReader.h"
#include "EA/XHTML/Style/Units.h"
namespace EA { namespace XHTML { namespace Style { class Length; }}}
namespace EA { namespace XHTML { namespace Style { class PropertyCollection; }}}
namespace EA { namespace XHTML { namespace Style { class PropertyList; }}}
namespace EA { namespace XHTML { namespace Style { class SelectorList; }}}
namespace EA { namespace XHTML { namespace Style { class Stylesheet; }}}
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x528a2, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace XHTML {
        class ErrorListener;
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum CSSToken;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class CSSTokenReader;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum Units;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class CSSParser
            {
            public:
                CSSParser(const EA::XHTML::Style::CSSParser *);
                CSSParser(EA::Allocator::StackAllocator *, const char *, unsigned int);
                CSSParser(EA::Allocator::StackAllocator *, const char *, const char *);
                CSSParser(EA::Allocator::StackAllocator *, const char *);
                CSSParser(EA::Allocator::StackAllocator *, const wchar_t *, unsigned int);
                CSSParser(EA::Allocator::StackAllocator *, const wchar_t *, const wchar_t *);
                CSSParser(EA::Allocator::StackAllocator *, const wchar_t *);
                CSSParser(EA::Allocator::StackAllocator *);
                EA::XHTML::ErrorListener * GetErrorListener();
                void SetErrorListener(EA::XHTML::ErrorListener *);
                static bool8 ParseLength(const wchar_t *, EA::XHTML::Style::Length *, EA::XHTML::ErrorListener *);
                static bool8 ParseColor(EA::XHTML::Style::PropertyList *);
                static bool8 ParseColor(const wchar_t *, unsigned int *, EA::XHTML::ErrorListener *);
                static bool8 ParseSimpleSelector(EA::XHTML::Style::SelectorList *);
                static bool8 ParseSimpleSelector(const wchar_t *, EA::Allocator::StackAllocator *, EA::XHTML::Style::SelectorList *, EA::XHTML::ErrorListener *);
                static bool8 ParseSelector(EA::XHTML::Style::SelectorList *);
                static bool8 ParseSelector(const wchar_t *, EA::Allocator::StackAllocator *, EA::XHTML::Style::SelectorList *, EA::XHTML::ErrorListener *);
                static bool8 ParseProperty(EA::XHTML::Style::PropertyList *);
                static bool8 ParseProperty(const wchar_t *, EA::Allocator::StackAllocator *, EA::XHTML::Style::PropertyList *, EA::XHTML::ErrorListener *);
                static bool8 ParsePropertyValue(EA::XHTML::Style::CSSPropertyID, EA::XHTML::Style::PropertyList *);
                static bool8 ParsePropertyValue(EA::XHTML::Style::CSSPropertyID, const wchar_t *, EA::Allocator::StackAllocator *, EA::XHTML::Style::PropertyList *, EA::XHTML::Style::Units, EA::XHTML::ErrorListener *);
                static bool8 ParsePropertyCollection(EA::XHTML::Style::PropertyCollection *);
                static bool8 ParsePropertyCollection(const wchar_t *, EA::Allocator::StackAllocator *, EA::XHTML::Style::PropertyCollection *, EA::XHTML::ErrorListener *);
                bool8 Parse(EA::XHTML::Style::Stylesheet *);
            protected:
                void Warn(EA::XHTML::Style::CSSResultCode);
                void Fatal(EA::XHTML::Style::CSSResultCode);
                void Report(EA::XHTML::Style::CSSResultCode);
                const wchar_t * TokenValue();
                void Accept(EA::XHTML::Style::CSSToken);
                bool8 Advance();
                void SkipDeclaration();
                void SkipRule();
                bool8 SkipWS();
                bool8 MatchToken(EA::XHTML::Style::CSSToken);
                bool8 MatchLength(EA::XHTML::Style::Length *);
                bool8 MatchNumber(float *);
                bool8 MatchSymbol(const wchar_t *);
                bool8 MatchColor(unsigned int *);
                bool8 MatchURL();
                EA::XHTML::Style::PropertyCollection * ParseSelectorList(EA::XHTML::Style::Stylesheet *);
                bool8 ParseDisplay(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontFamily(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontStyle(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontVariant(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontWeight(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontSize(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontStretch(EA::XHTML::Style::PropertyList *);
                bool8 ParseFont(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackgroundColor(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackgroundImage(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackgroundRepeat(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackgroundAttachment(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackgroundPosition(EA::XHTML::Style::PropertyList *);
                bool8 ParseBackground(EA::XHTML::Style::PropertyList *);
                bool8 ParseWordSpacing(EA::XHTML::Style::PropertyList *);
                bool8 ParseLetterSpacing(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextDecoration(EA::XHTML::Style::PropertyList *);
                bool8 ParseVerticalAlign(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextTransform(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextAlign(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextIndent(EA::XHTML::Style::PropertyList *);
                bool8 ParseLineHeight(EA::XHTML::Style::PropertyList *);
                bool8 ParseMarginEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseMargin(EA::XHTML::Style::PropertyList *);
                bool8 ParsePaddingEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParsePadding(EA::XHTML::Style::PropertyList *);
                bool8 ParseBorderWidthEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseBorderWidth(EA::XHTML::Style::PropertyList *);
                bool8 ParseBorderColor(EA::XHTML::Style::PropertyList *);
                bool8 ParseBorderColorEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseBorderStyle(EA::XHTML::Style::PropertyList *);
                bool8 ParseBorderStyleEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseBorderEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseBoxWidth(EA::XHTML::Style::PropertyList *);
                bool8 ParseBoxHeight(EA::XHTML::Style::PropertyList *);
                bool8 ParseSetFloat(EA::XHTML::Style::PropertyList *);
                bool8 ParseClearFloat(EA::XHTML::Style::PropertyList *);
                bool8 ParseWhitespace(EA::XHTML::Style::PropertyList *);
                bool8 ParseListStyleType(EA::XHTML::Style::PropertyList *);
                bool8 ParseListStyleImage(EA::XHTML::Style::PropertyList *);
                bool8 ParseListStylePosition(EA::XHTML::Style::PropertyList *);
                bool8 ParseListStyle(EA::XHTML::Style::PropertyList *);
                bool8 ParsePosition(EA::XHTML::Style::PropertyList *);
                bool8 ParseBoxEdge(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::EdgeIndex);
                bool8 ParseCounterIncrement(EA::XHTML::Style::PropertyList *);
                bool8 ParseCounterReset(EA::XHTML::Style::PropertyList *);
                bool8 ParseBorderSpacing(EA::XHTML::Style::PropertyList *);
                bool8 ParseDirection(EA::XHTML::Style::PropertyList *);
                bool8 ParseFontSmooth(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextOverflowMode(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextOverflowEllipsis(EA::XHTML::Style::PropertyList *);
                bool8 ParseTextOverflow(EA::XHTML::Style::PropertyList *);
                const wchar_t * mpSourceURI;  // 0x0
                EA::XHTML::Style::CSSTokenReader mReader;  // 0x4
                EA::XHTML::Style::CSSToken mToken;  // 0x28
                int mTokenLine;  // 0x2c
                unsigned int mTokenLineStart;  // 0x30
                unsigned int mTokenPos;  // 0x34
                eastl::basic_string_wchar_t_eastl__allocator_ mTokenValue;  // 0x38
                EA::XHTML::ErrorListener * mpErrorListener;  // 0x48
                EA::Allocator::StackAllocator * mAllocator;  // 0x4c
                eastl::basic_string_wchar_t_eastl__allocator_ mConvertedText;  // 0x50
                EA::XHTML::Style::Units mDefaultUnits;  // 0x60
            public:
                ~CSSParser();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CSSParser) == 0x64, "EA::XHTML::Style::CSSParser size mismatch vs pre-release PDB");
        }
    }
}
