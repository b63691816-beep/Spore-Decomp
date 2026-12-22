#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
// Generated from App1.pdb TPI stream - type_index=0x3e225, size=0x28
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
        class cAssetMetadata;
    }
}

namespace SP {
    namespace Pollen {
        class cModelUploadTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kFlagSendResultMessage = 1,
            };
            cModelUploadTransaction(const SP::Pollen::cModelUploadTransaction *);
            cModelUploadTransaction(SP::Pollen::cAssetMetadata *, SP::Pollen::cAssetDirectory *);
            virtual ~cModelUploadTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::ResourceMan::Key mKey;  // 0x8
            SP::Pollen::cAssetMetadata * mpAssetMetadata;  // 0x14
            SP::Pollen::cAssetDirectory * mpAssetDir;  // 0x18
            uint64 mnNextAssetID;  // 0x20
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cModelUploadTransaction) == 0x28, "SP::Pollen::cModelUploadTransaction size mismatch vs pre-release PDB");
    }
}
