#pragma once
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c786, size=0x8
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
            class Property
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                Property(const EA::XHTML::Style::Property *);
                Property(EA::XHTML::Style::Property *);
                Property();
                virtual ~Property();
                EA::XHTML::Style::Property * Next();
                virtual void operator()(EA::XHTML::Style::StyleState *) = 0;
                virtual const wchar_t * ValueURL();
                EA::XHTML::Style::Property * mpNext;  // 0x4
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Property) == 0x8, "EA::XHTML::Style::Property size mismatch vs pre-release PDB");
        }
    }
}
