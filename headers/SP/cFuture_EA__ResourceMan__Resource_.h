#pragma once
#include "EA/ResourceMan/Resource.h"
#include "SP/cJob.h"
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cJob; }
#include "SP/cFutureBase.h"
// Generated from App1.pdb TPI stream - type_index=0x199aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFuture_EA__ResourceMan__Resource_ : public SP::cFutureBase
    {
    public:
        cFuture_EA__ResourceMan__Resource_(const SP::cFuture_EA__ResourceMan__Resource_ *);
        cFuture_EA__ResourceMan__Resource_(SP::cJob *);
        EA::ResourceMan::Resource * Wait();
        ~cFuture_EA__ResourceMan__Resource_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFuture_EA__ResourceMan__Resource_) == 0x4, "SP::cFuture_EA__ResourceMan__Resource_ size mismatch vs pre-release PDB");
}
