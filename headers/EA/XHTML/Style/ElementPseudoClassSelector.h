#pragma once
#include "EA/XHTML/Style/PseudoClass.h"
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c6bd, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum PseudoClass;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class ElementPseudoClassSelector : public EA::XHTML::Style::Selector
            {
            public:
                ElementPseudoClassSelector(const EA::XHTML::Style::ElementPseudoClassSelector *);
                ElementPseudoClassSelector(EA::XHTML::Style::PseudoClass);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
            private:
                EA::XHTML::Style::PseudoClass mPseudoClass;  // 0x8
            public:
                virtual ~ElementPseudoClassSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ElementPseudoClassSelector) == 0xc, "EA::XHTML::Style::ElementPseudoClassSelector size mismatch vs pre-release PDB");
        }
    }
}
