#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c6d1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            class Property;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class PropertyList
            {
            public:
                PropertyList();
                void Add(EA::XHTML::Style::PropertyList *);
                void Add(EA::XHTML::Style::Property *);
                void operator+=(EA::XHTML::Style::PropertyList *);
                void operator+=(EA::XHTML::Style::Property *);
                EA::XHTML::Style::Property * First();
                EA::XHTML::Style::Property * Last();
                void Apply(EA::XHTML::Style::StyleState *);
            private:
                EA::XHTML::Style::Property * mpFirst;  // 0x0
            };

            static_assert(sizeof(PropertyList) == 0x4, "EA::XHTML::Style::PropertyList size mismatch vs pre-release PDB");
        }
    }
}
