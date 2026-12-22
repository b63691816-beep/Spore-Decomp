#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e20e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cAddBuddyByNameTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 77730058,
            };
            cAddBuddyByNameTransaction(const SP::Pollen::cAddBuddyByNameTransaction *);
            cAddBuddyByNameTransaction(const char *);
            virtual ~cAddBuddyByNameTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mBuddyName;  // 0xc
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAddBuddyByNameTransaction) == 0x1c, "SP::Pollen::cAddBuddyByNameTransaction size mismatch vs pre-release PDB");
    }
}
