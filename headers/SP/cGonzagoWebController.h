#pragma once
#include "EA/Internet/HTTPMethod.h"
#include "EA/Thread/Semaphore.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace SP { class cDebugFlagsInfo; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Internet/HTTPDataSourceString.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3130d, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class URL;
    }
}
namespace EA {
    namespace Thread {
        class Semaphore;
    }
}

namespace SP {
    class cGonzagoWebController : public EA::Internet::HTTPDataSourceString
    {
    public:
        const EA::Internet::URL * mURL;  // 0x20
        EA::Thread::Semaphore mSemaphore;  // 0x24
        virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
        void ExecuteUnderLock();
        void DumpDebugFlagsForWeb(SP::cDebugFlagsInfo *, eastl::basic_string_char_eastl__allocator_ *);
        void DumpCreatureUsage(eastl::basic_string_char_eastl__allocator_ *);
        cGonzagoWebController();
        virtual ~cGonzagoWebController();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoWebController) == 0x34, "SP::cGonzagoWebController size mismatch vs pre-release PDB");
}
