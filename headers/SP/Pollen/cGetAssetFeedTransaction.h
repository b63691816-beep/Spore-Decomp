#pragma once
#include "SP/Pollen/FeedType.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e18f, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        enum FeedType;
    }
}

namespace SP {
    namespace Pollen {
        class cGetAssetFeedTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 50674786,
            };
            cGetAssetFeedTransaction(const SP::Pollen::cGetAssetFeedTransaction *);
            cGetAssetFeedTransaction();
            cGetAssetFeedTransaction(const char *);
            cGetAssetFeedTransaction(SP::Pollen::FeedType, const char *, unsigned int);
            cGetAssetFeedTransaction(SP::Pollen::FeedType, const wchar_t *, unsigned int);
            cGetAssetFeedTransaction(SP::Pollen::FeedType, unsigned int, unsigned int);
            virtual ~cGetAssetFeedTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x8
            SP::Pollen::FeedType mFeedType;  // 0xc
            unsigned int mnIntParam;  // 0x10
            unsigned int mnCount;  // 0x14
            eastl::basic_string_char_eastl__allocator_ mStringParam;  // 0x18
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cGetAssetFeedTransaction) == 0x28, "SP::Pollen::cGetAssetFeedTransaction size mismatch vs pre-release PDB");
    }
}
