#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c6ab, size=0x8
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
            class SelectorList
            {
            public:
                SelectorList();
                bool8 Empty();
                void Clear();
                void Append(EA::XHTML::Style::Selector *, EA::XHTML::Style::Selector *);
                void Append(EA::XHTML::Style::Selector *);
                EA::XHTML::Style::Selector * First();
                EA::XHTML::Style::Selector * Last();
                void swap(EA::XHTML::Style::SelectorList *);
                bool8 Match(const EA::XHTML::DOM::Element *, bool8);
            protected:
                EA::XHTML::Style::Selector * mpFirst;  // 0x0
                EA::XHTML::Style::Selector * mpLast;  // 0x4
            };

            static_assert(sizeof(SelectorList) == 0x8, "EA::XHTML::Style::SelectorList size mismatch vs pre-release PDB");
        }
    }
}
