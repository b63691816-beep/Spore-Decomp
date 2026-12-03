#pragma once
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/ReplacedElement.h"
// Generated from App1.pdb TPI stream - type_index=0x52936, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class ObjectElement : public EA::XHTML::DOM::ReplacedElement
            {
            public:
                ObjectElement(const EA::XHTML::DOM::ObjectElement *);
                ObjectElement(EA::XHTML::DOM::Document *, const wchar_t *);
                virtual ~ObjectElement();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ObjectElement) == 0x44, "EA::XHTML::DOM::ObjectElement size mismatch vs pre-release PDB");
        }
    }
}
