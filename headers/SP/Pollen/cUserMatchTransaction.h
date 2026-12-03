#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e2e8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cUserMatchTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 68650656,
            };
            cUserMatchTransaction(const SP::Pollen::cUserMatchTransaction *);
            cUserMatchTransaction();
            cUserMatchTransaction(uint64, unsigned int);
            virtual ~cUserMatchTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x8
            uint64 mnAssetID;  // 0x10
            unsigned int mnCount;  // 0x18
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cUserMatchTransaction) == 0x20, "SP::Pollen::cUserMatchTransaction size mismatch vs pre-release PDB");
    }
}
