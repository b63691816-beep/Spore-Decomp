#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e239, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cFeedUnsubscribeTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 67098289,
            };
            cFeedUnsubscribeTransaction(const SP::Pollen::cFeedUnsubscribeTransaction *);
            cFeedUnsubscribeTransaction(const char *);
            virtual ~cFeedUnsubscribeTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::basic_string_char_eastl__allocator_ mURI;  // 0x8
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFeedUnsubscribeTransaction) == 0x18, "SP::Pollen::cFeedUnsubscribeTransaction size mismatch vs pre-release PDB");
    }
}
