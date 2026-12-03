#pragma once
#include "EA/XHTML/DOM/AttrType.h"
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/Node.h"
// Generated from App1.pdb TPI stream - type_index=0x3c92f, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Attr : public EA::XHTML::DOM::Node
            {
            public:
                Attr(const EA::XHTML::DOM::Attr *);
                Attr(EA::XHTML::DOM::Document *, const wchar_t *, const wchar_t *);
                EA::XHTML::DOM::AttrType AttrType();
                const wchar_t * Name();
                const wchar_t * Value();
            protected:
                virtual ~Attr();
                const wchar_t * mpName;  // 0x18
                const wchar_t * mpValue;  // 0x1c
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Attr) == 0x20, "EA::XHTML::DOM::Attr size mismatch vs pre-release PDB");
        }
    }
}
