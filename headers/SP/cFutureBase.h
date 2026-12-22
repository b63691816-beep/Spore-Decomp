#pragma once
namespace SP { class cJob; }
#include "EA/AutoRefCount_SP__cJob_.h"
// Generated from App1.pdb TPI stream - type_index=0x199dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFutureBase
    {
    public:
        enum __unnamed {
            kPriorityBump = 1,
        };
        bool8 IsReady();
        SP::cJob * Job();
        void Reset();
    protected:
        cFutureBase(const SP::cFutureBase *);
        cFutureBase(SP::cJob *);
        ~cFutureBase();
        void * WaitBase();
        EA::AutoRefCount_SP__cJob_ mJob;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFutureBase) == 0x4, "SP::cFutureBase size mismatch vs pre-release PDB");
}
