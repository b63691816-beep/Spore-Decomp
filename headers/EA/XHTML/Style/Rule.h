#pragma once
#include "EA/XHTML/Style/PropertyPriority.h"
namespace EA { namespace XHTML { namespace Style { class Property; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c7d0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyCollection;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            class Rule;
        }
    }
}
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
            class Rule
            {
            public:
                Rule(EA::XHTML::Style::Selector *, EA::XHTML::Style::PropertyCollection *, unsigned int);
                EA::XHTML::Style::Rule * Next();
                EA::XHTML::Style::Selector * Selectors();
                EA::XHTML::Style::PropertyCollection * Properties();
                void AddProperty(EA::XHTML::Style::Property *, EA::XHTML::Style::PropertyPriority);
                unsigned int Specificity();
            protected:
                EA::XHTML::Style::Rule * mpNext;  // 0x0
                EA::XHTML::Style::Selector * mpSelectors;  // 0x4
                EA::XHTML::Style::PropertyCollection * mpProperties;  // 0x8
                unsigned int mSpecificity;  // 0xc
            };

            static_assert(sizeof(Rule) == 0x10, "EA::XHTML::Style::Rule size mismatch vs pre-release PDB");
        }
    }
}
