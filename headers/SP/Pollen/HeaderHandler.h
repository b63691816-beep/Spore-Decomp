#pragma once
#include "EA/Internet/HTTPRequest.h"
namespace EA { namespace Internet { class HTTPResponse; }}
// Generated from App1.pdb TPI stream - type_index=0x3e66b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class HeaderHandler : public EA::Internet::HTTPRequest::HeaderFunction
        {
        public:
            virtual bool8 operator()(EA::Internet::HTTPResponse *);
            HeaderHandler(const SP::Pollen::HeaderHandler *);
            HeaderHandler();
            virtual ~HeaderHandler();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HeaderHandler) == 0x4, "SP::Pollen::HeaderHandler size mismatch vs pre-release PDB");
    }
}
