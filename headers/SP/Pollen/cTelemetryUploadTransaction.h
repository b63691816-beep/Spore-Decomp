#pragma once
namespace EA { namespace IO { class MemoryStream; }}
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace SP { namespace Pollen { class cTransactionQueue; }}
#include "SP/Pollen/cITransaction.h"
#include "EA/AutoRefCount_EA__IO__MemoryStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e1b8, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cTelemetryUploadTransaction : public SP::Pollen::cITransaction
        {
        public:
        enum __unnamed {
                kTypeID = 74271082,
            };
            cTelemetryUploadTransaction(const SP::Pollen::cTelemetryUploadTransaction *);
            cTelemetryUploadTransaction(EA::IO::MemoryStream *, uint64);
            virtual ~cTelemetryUploadTransaction();
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            virtual unsigned int TypeID();
            virtual bool8 ConstructRequest(EA::Internet::HTTPRequest * *);
            virtual bool8 HandleResult(unsigned int, EA::Internet::HTTPResponse *, SP::Pollen::cTransactionQueue *);
            EA::AutoRefCount_EA__IO__MemoryStream_ mpTelemetryStream;  // 0x8
            uint64 mSession;  // 0x10
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTelemetryUploadTransaction) == 0x18, "SP::Pollen::cTelemetryUploadTransaction size mismatch vs pre-release PDB");
    }
}
