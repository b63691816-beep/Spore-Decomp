#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c6fc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class AtributeValueSelector : public EA::XHTML::Style::Selector
            {
            public:
                AtributeValueSelector(const EA::XHTML::Style::AtributeValueSelector *);
                AtributeValueSelector(const wchar_t *, const wchar_t *);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
            private:
                const wchar_t * mpAttributeName;  // 0x8
                const wchar_t * mpAttributeValue;  // 0xc
            public:
                virtual ~AtributeValueSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AtributeValueSelector) == 0x10, "EA::XHTML::Style::AtributeValueSelector size mismatch vs pre-release PDB");
        }
    }
}
