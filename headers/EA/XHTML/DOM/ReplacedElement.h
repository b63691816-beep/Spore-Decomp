#pragma once
#include "EA/XHTML/DOM/ElementType.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/Element.h"
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x5292a, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class ReplacedElement : public EA::XHTML::DOM::Element
            {
            public:
                ReplacedElement(const EA::XHTML::DOM::ReplacedElement *);
                ReplacedElement(EA::XHTML::DOM::Document *, EA::XHTML::DOM::ElementType, const wchar_t *);
                virtual bool8 IsReplacedElement();
                virtual bool8 GetIntrinsicSize(EA::Point2DT_float_ *);
                virtual ~ReplacedElement();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ReplacedElement) == 0x44, "EA::XHTML::DOM::ReplacedElement size mismatch vs pre-release PDB");
        }
    }
}
