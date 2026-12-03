#pragma once
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/ReplacedElement.h"
// Generated from App1.pdb TPI stream - type_index=0x52942, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class LinkElement : public EA::XHTML::DOM::ReplacedElement
            {
            public:
                LinkElement(const EA::XHTML::DOM::LinkElement *);
                LinkElement(EA::XHTML::DOM::Document *, const wchar_t *);
                virtual ~LinkElement();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LinkElement) == 0x44, "EA::XHTML::DOM::LinkElement size mismatch vs pre-release PDB");
        }
    }
}
