#pragma once
namespace EA { namespace IO { class IStream; }}
// Generated from App1.pdb TPI stream - type_index=0x528c5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Parser
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~Parser();
                virtual unsigned int Parse(EA::IO::IStream *) = 0;
                virtual unsigned int Parse(const char *, int, bool8) = 0;
                Parser(const EA::XHTML::DOM::Parser *);
                Parser();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Parser) == 0x4, "EA::XHTML::DOM::Parser size mismatch vs pre-release PDB");
        }
    }
}
