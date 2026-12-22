#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c698, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class ElementNameSelector : public EA::XHTML::Style::Selector
            {
            public:
                ElementNameSelector(const EA::XHTML::Style::ElementNameSelector *);
                ElementNameSelector(const wchar_t *);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
            private:
                const wchar_t * mpElementName;  // 0x8
            public:
                virtual ~ElementNameSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ElementNameSelector) == 0xc, "EA::XHTML::Style::ElementNameSelector size mismatch vs pre-release PDB");
        }
    }
}
