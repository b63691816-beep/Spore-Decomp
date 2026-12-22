#pragma once
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
#include "EA/XHTML/DOM/Node.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca29, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Comment : public EA::XHTML::DOM::Node
            {
            public:
                Comment(const EA::XHTML::DOM::Comment *);
                Comment(EA::XHTML::DOM::Document *, const wchar_t *, unsigned int);
            protected:
                const wchar_t * mpCharData;  // 0x18
                unsigned int mnLength;  // 0x1c
            public:
                virtual ~Comment();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Comment) == 0x20, "EA::XHTML::DOM::Comment size mismatch vs pre-release PDB");
        }
    }
}
