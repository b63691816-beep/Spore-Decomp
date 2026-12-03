#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c6ed, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class Selector;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class AncestorSelector : public EA::XHTML::Style::Selector
            {
            public:
                AncestorSelector(const EA::XHTML::Style::AncestorSelector *);
                AncestorSelector(EA::XHTML::Style::Selector *);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
            private:
                EA::XHTML::Style::Selector * mpAncestorSelectors;  // 0x8
            public:
                virtual ~AncestorSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AncestorSelector) == 0xc, "EA::XHTML::Style::AncestorSelector size mismatch vs pre-release PDB");
        }
    }
}
