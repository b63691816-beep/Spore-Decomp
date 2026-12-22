#pragma once
#include "EA/IO/MemoryStream.h"
#include "SP/cJob.h"
namespace EA { namespace IO { class MemoryStream; }}
namespace SP { class cJob; }
#include "SP/cFutureBase.h"
// Generated from App1.pdb TPI stream - type_index=0x59eab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFuture_EA__IO__MemoryStream_ : public SP::cFutureBase
    {
    public:
        cFuture_EA__IO__MemoryStream_(const SP::cFuture_EA__IO__MemoryStream_ *);
        cFuture_EA__IO__MemoryStream_(SP::cJob *);
        EA::IO::MemoryStream * Wait();
        ~cFuture_EA__IO__MemoryStream_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFuture_EA__IO__MemoryStream_) == 0x4, "SP::cFuture_EA__IO__MemoryStream_ size mismatch vs pre-release PDB");
}
