#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
#include "EA/XHTML/Style/Selector.h"
// Generated from App1.pdb TPI stream - type_index=0x3c689, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class AttributeContainsSelector : public EA::XHTML::Style::Selector
            {
            public:
                AttributeContainsSelector(const EA::XHTML::Style::AttributeContainsSelector *);
                AttributeContainsSelector(const wchar_t *, const wchar_t *);
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8);
                virtual unsigned int Specificity();
            private:
                const wchar_t * mpAttributeName;  // 0x8
                const wchar_t * mpAttributeValue;  // 0xc
                unsigned int mnAttributeValueLen;  // 0x10
            public:
                virtual ~AttributeContainsSelector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AttributeContainsSelector) == 0x14, "EA::XHTML::Style::AttributeContainsSelector size mismatch vs pre-release PDB");
        }
    }
}
