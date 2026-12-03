#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e2d4, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Pollen {
        class cAssetDirectory;
    }
}

namespace SP {
    namespace Pollen {
        class cModelDownloadTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 24752276,
            };
            cModelDownloadTransaction(const SP::Pollen::cModelDownloadTransaction *);
            cModelDownloadTransaction(uint64, EA::ResourceMan::Key, const wchar_t *, SP::Pollen::cAssetDirectory *);
            virtual ~cModelDownloadTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            uint64 mnAssetID;  // 0x8
            EA::ResourceMan::Key mModelKey;  // 0x10
            eastl::basic_string_wchar_t_eastl__allocator_ mNameStr;  // 0x1c
            SP::Pollen::cAssetDirectory * mpAssetDir;  // 0x2c
            EA::AutoRefCount_EA__ResourceMan__Record_ mpRecord;  // 0x30
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelDownloadTransaction) == 0x38, "SP::Pollen::cModelDownloadTransaction size mismatch vs pre-release PDB");
    }
}
