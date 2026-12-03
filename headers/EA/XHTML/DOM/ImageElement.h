#pragma once
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/ReplacedElement.h"
// Generated from App1.pdb TPI stream - type_index=0x5294e, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class ImageElement : public EA::XHTML::DOM::ReplacedElement
            {
            public:
                ImageElement(const EA::XHTML::DOM::ImageElement *);
                ImageElement(EA::XHTML::DOM::Document *, const wchar_t *);
                virtual ~ImageElement();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ImageElement) == 0x44, "EA::XHTML::DOM::ImageElement size mismatch vs pre-release PDB");
        }
    }
}
