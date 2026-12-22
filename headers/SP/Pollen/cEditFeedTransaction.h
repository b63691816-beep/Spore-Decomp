#pragma once
#include "SP/Pollen/EditFeedOp.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64___fbd2251e.h"
#include "eastl/hash_unsigned___int64_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e1e5, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        enum EditFeedOp;
    }
}

namespace SP {
    namespace Pollen {
        class cEditFeedTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 93623977,
            };
            cEditFeedTransaction(const SP::Pollen::cEditFeedTransaction *);
            cEditFeedTransaction();
            cEditFeedTransaction(SP::Pollen::EditFeedOp);
            virtual ~cEditFeedTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            void SetFeedDescription(const char *);
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x8
            SP::Pollen::EditFeedOp mOpType;  // 0xc
            eastl::basic_string_char_eastl__allocator_ mFeedURI;  // 0x10
            eastl::basic_string_char_eastl__allocator_ mFeedDescription;  // 0x20
            eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mAssetsToAdd;  // 0x30
            eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mAssetsToRemove;  // 0x50
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEditFeedTransaction) == 0x70, "SP::Pollen::cEditFeedTransaction size mismatch vs pre-release PDB");
    }
}
