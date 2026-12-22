#pragma once
#include "EA/XHTML/Layout/GroupType.h"
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/InlineItem.h"
// Generated from App1.pdb TPI stream - type_index=0x52e12, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            enum GroupType;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class TableGroup : public EA::XHTML::Layout::InlineItem
            {
            public:
                TableGroup(const EA::XHTML::Layout::TableGroup *);
                TableGroup(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *, EA::XHTML::Layout::GroupType);
                virtual void PlaceContent(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                EA::XHTML::Layout::GroupType mGroupType;  // 0x5c
                virtual ~TableGroup();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TableGroup) == 0x60, "EA::XHTML::Layout::TableGroup size mismatch vs pre-release PDB");
        }
    }
}
