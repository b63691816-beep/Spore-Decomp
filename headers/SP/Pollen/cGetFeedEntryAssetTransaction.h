#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Feed { class AtomDocument; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "EA/AutoRefCount_SP__cEditorResource_.h"
#include "EA/AutoRefCount_SP__cSPEditorResourceStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e264, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Pollen {
        class cGetFeedEntryAssetTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 51212139,
            };
            cGetFeedEntryAssetTransaction(const SP::Pollen::cGetFeedEntryAssetTransaction *);
            cGetFeedEntryAssetTransaction(const EA::ResourceMan::Key *, SP::Feed::AtomDocument *, unsigned int);
            virtual ~cGetFeedEntryAssetTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpFeed;  // 0x8
            unsigned int mnEntryIndex;  // 0xc
            EA::ResourceMan::Key mAssetKey;  // 0x10
            EA::AutoRefCount_SP__cSPEditorResourceStream_ mpModelStream;  // 0x1c
            EA::AutoRefCount_SP__cEditorResource_ mpModel;  // 0x20
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cGetFeedEntryAssetTransaction) == 0x24, "SP::Pollen::cGetFeedEntryAssetTransaction size mismatch vs pre-release PDB");
    }
}
