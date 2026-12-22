#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x10b63, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cITransaction : public EA::RefCountVTemplate_int_
        {
        public:
            virtual unsigned int TypeID() = 0;
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *) = 0;
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *) = 0;
            cITransaction(const SP::Pollen::cITransaction *);
            cITransaction();
            virtual ~cITransaction();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cITransaction) == 0x8, "SP::Pollen::cITransaction size mismatch vs pre-release PDB");
    }
}
