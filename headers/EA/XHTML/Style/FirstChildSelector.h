#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c6df, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class FirstChildSelector : public EA::XHTML::Style::Selector
            {
            public:
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
                FirstChildSelector(const EA::XHTML::Style::FirstChildSelector *);
                FirstChildSelector();
                virtual ~FirstChildSelector();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FirstChildSelector) == 0x8, "EA::XHTML::Style::FirstChildSelector size mismatch vs pre-release PDB");
        }
    }
}
