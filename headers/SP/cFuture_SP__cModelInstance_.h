#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "SP/cJob.h"
#include "SP/cModelInstance.h"
namespace SP { class cJob; }
namespace SP { class cModelInstance; }
#include "SP/cFutureBase.h"
// Generated from App1.pdb TPI stream - type_index=0x48fc6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFuture_SP__cModelInstance_ : public SP::cFutureBase
    {
    public:
        cFuture_SP__cModelInstance_(const SP::cFuture_SP__cModelInstance_ *);
        cFuture_SP__cModelInstance_(SP::cJob *);
        SP::cModelInstance * Wait();
        ~cFuture_SP__cModelInstance_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFuture_SP__cModelInstance_) == 0x4, "SP::cFuture_SP__cModelInstance_ size mismatch vs pre-release PDB");
}
