#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { class OTDBPrefetchMessage; }
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e1cf, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Pollen {
        class cOTDBPrefetchTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 65905358,
            };
            cOTDBPrefetchTransaction(const SP::Pollen::cOTDBPrefetchTransaction *);
            cOTDBPrefetchTransaction(const SP::OTDBPrefetchMessage *, unsigned int);
            virtual ~cOTDBPrefetchTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ mQuery;  // 0x8
            EA::ResourceMan::Key mMatchKey;  // 0x18
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x24
            unsigned int mnMaxResults;  // 0x28
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cOTDBPrefetchTransaction) == 0x2c, "SP::Pollen::cOTDBPrefetchTransaction size mismatch vs pre-release PDB");
    }
}
