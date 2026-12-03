#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c743, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class Selector
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~Selector();
                virtual bool8 Match(const EA::XHTML::DOM::Element *, bool8) = 0;
                virtual unsigned int Specificity();
                EA::XHTML::Style::Selector * Next();
                void Append(EA::XHTML::Style::Selector *);
            protected:
                bool8 MatchNext(const EA::XHTML::DOM::Element *, bool8);
                Selector(const EA::XHTML::Style::Selector *);
                Selector();
                EA::XHTML::Style::Selector * mpNext;  // 0x4
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Selector) == 0x8, "EA::XHTML::Style::Selector size mismatch vs pre-release PDB");
        }
    }
}
