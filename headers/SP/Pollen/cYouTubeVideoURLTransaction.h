#pragma once
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e1a3, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cYouTubeVideoURLTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 91019803,
            };
            cYouTubeVideoURLTransaction(const SP::Pollen::cYouTubeVideoURLTransaction *);
            cYouTubeVideoURLTransaction(const char *, const char *, const char *, const char *);
            virtual ~cYouTubeVideoURLTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            eastl::basic_string_char_eastl__allocator_ mMyEmailAddress;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mDestinationEmailAddress;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mMessageText;  // 0x28
            eastl::basic_string_char_eastl__allocator_ mLocale;  // 0x38
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cYouTubeVideoURLTransaction) == 0x48, "SP::Pollen::cYouTubeVideoURLTransaction size mismatch vs pre-release PDB");
    }
}
