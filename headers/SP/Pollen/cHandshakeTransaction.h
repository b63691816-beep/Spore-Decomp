#pragma once
#include "SP/Feed/HandshakeData.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
namespace eastl { class vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_; }
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e175, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class HandshakeData;
    }
}

namespace SP {
    namespace Pollen {
        class cHandshakeTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 63474066,
            };
            cHandshakeTransaction(const SP::Pollen::cHandshakeTransaction *);
            cHandshakeTransaction(const char *, const char *, eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *, eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *);
            virtual ~cHandshakeTransaction();
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * mpMyFeeds;  // 0x8
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * mpSubscriptions;  // 0xc
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ mLocalMyFeeds;  // 0x10
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ mLocalSubscriptions;  // 0x20
            SP::Feed::HandshakeData mHandshakeData;  // 0x30
            eastl::basic_string_char_eastl__allocator_ mUser;  // 0x50
            eastl::basic_string_char_eastl__allocator_ mPass;  // 0x60
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cHandshakeTransaction) == 0x70, "SP::Pollen::cHandshakeTransaction size mismatch vs pre-release PDB");
    }
}
