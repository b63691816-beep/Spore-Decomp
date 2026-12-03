#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e2bf, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Pollen {
        class cSnapshotUploadTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 72808530,
            };
            cSnapshotUploadTransaction(const SP::Pollen::cSnapshotUploadTransaction *);
            cSnapshotUploadTransaction(EA::ResourceMan::Key *, const char *, const char *, const char *, const char *);
            virtual ~cSnapshotUploadTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::ResourceMan::Key mKey;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mMyEmailAddress;  // 0x14
            eastl::basic_string_char_eastl__allocator_ mDestinationEmailAddress;  // 0x24
            eastl::basic_string_char_eastl__allocator_ mMessageText;  // 0x34
            eastl::basic_string_char_eastl__allocator_ mLocale;  // 0x44
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSnapshotUploadTransaction) == 0x54, "SP::Pollen::cSnapshotUploadTransaction size mismatch vs pre-release PDB");
    }
}
