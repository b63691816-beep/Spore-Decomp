#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c752, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class ElementClassSelector : public EA::XHTML::Style::Selector
            {
            public:
                ElementClassSelector(const EA::XHTML::Style::ElementClassSelector *);
                ElementClassSelector(const wchar_t *);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
            private:
                const wchar_t * mpElementClass;  // 0x8
                unsigned int mnElementClassLen;  // 0xc
            public:
                virtual ~ElementClassSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ElementClassSelector) == 0x10, "EA::XHTML::Style::ElementClassSelector size mismatch vs pre-release PDB");
        }
    }
}
