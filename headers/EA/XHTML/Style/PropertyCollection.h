#pragma once
#include "EA/XHTML/Style/PropertyPriority.h"
#include "EA/XHTML/Style/PropertyList.h"
namespace EA { namespace XHTML { namespace Style { class Property; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c7b5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyList;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyCollection
            {
            public:
                PropertyCollection();
                void Add(EA::XHTML::Style::PropertyList *, EA::XHTML::Style::PropertyPriority);
                void Add(EA::XHTML::Style::Property *, EA::XHTML::Style::PropertyPriority);
                void Apply(EA::XHTML::Style::PropertyPriority, EA::XHTML::Style::StyleState *);
                EA::XHTML::Style::Property * Properties(EA::XHTML::Style::PropertyPriority);
            protected:
                EA::XHTML::Style::PropertyList mpProperties[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(EA::XHTML::Style::PropertyList)=4)
            };

            static_assert(sizeof(PropertyCollection) == 0x8, "EA::XHTML::Style::PropertyCollection size mismatch vs pre-release PDB");
        }
    }
}
