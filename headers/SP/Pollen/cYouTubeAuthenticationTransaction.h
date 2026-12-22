#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e28d, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cYouTubeAuthenticationTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 89830793,
            };
            cYouTubeAuthenticationTransaction(const SP::Pollen::cYouTubeAuthenticationTransaction *);
            cYouTubeAuthenticationTransaction(const char *, const char *, const char *, bool8);
            virtual ~cYouTubeAuthenticationTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::basic_string_char_eastl__allocator_ mUsername;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mPassword;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mSource;  // 0x28
            bool8 mCheckRegistration;  // 0x38
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cYouTubeAuthenticationTransaction) == 0x3c, "SP::Pollen::cYouTubeAuthenticationTransaction size mismatch vs pre-release PDB");
    }
}
