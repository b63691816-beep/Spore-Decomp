#pragma once
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/Node.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca1e, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Text : public EA::XHTML::DOM::Node
            {
            public:
                Text(const EA::XHTML::DOM::Text *);
                Text(EA::XHTML::DOM::Document *, const wchar_t *, unsigned int);
                const wchar_t * Value();
                int Length();
            protected:
                const wchar_t * mpCharData;  // 0x18
                int mLength;  // 0x1c
            public:
                virtual ~Text();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Text) == 0x20, "EA::XHTML::DOM::Text size mismatch vs pre-release PDB");
        }
    }
}
