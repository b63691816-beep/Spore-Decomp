#pragma once
#include "EA/XHTML/Style/ListStyleType.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/Block.h"
#include "EA/XHTML/Layout/ImageRequester.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52d3c, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextStyle;
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum ListStyleType;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class ListItem : public EA::XHTML::Layout::Block, public EA::XHTML::Layout::ImageRequester
            {
            public:
                ListItem(const EA::XHTML::Layout::ListItem *);
                ListItem(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *);
                virtual ~ListItem();
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceContent(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void DrawContent(EA::XHTML::Layout::RenderingContext *);
                EA::COM::IUnknown32 * GetImage();
                virtual void SetImage(EA::COM::IUnknown32 *);
            protected:
                void FormatMarkerText(unsigned int);
                EA::XHTML::Style::ListStyleType mMarkerStyle;  // 0xd0
                const wchar_t * mMarkerImageURI;  // 0xd4
                eastl::basic_string_wchar_t_eastl__allocator_ mMarkerText;  // 0xd8
                unsigned int mMarkerColor;  // 0xe8
                float mMarkerWidth;  // 0xec
                float mFirstLineBaseline;  // 0xf0
                float mFirstLineHeight;  // 0xf4
                EA::Text::TextStyle * mpTextStyle;  // 0xf8
                unsigned int mImageTableIndex;  // 0xfc
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ListItem) == 0x100, "EA::XHTML::Layout::ListItem size mismatch vs pre-release PDB");
        }
    }
}
