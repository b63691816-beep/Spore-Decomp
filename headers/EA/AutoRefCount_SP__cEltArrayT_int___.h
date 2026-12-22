#pragma once
namespace SP { class cEltArrayT_int_; }
#include "SP/cEltArrayT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x484b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cEltArrayT_int___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEltArrayT_int_ * mpObject;  // 0x0
        AutoRefCount_SP__cEltArrayT_int___(SP::cEltArrayT_int_ *, EA::AutoRefCount_SP__cEltArrayT_int___::NoAddRef);
        AutoRefCount_SP__cEltArrayT_int___(const EA::AutoRefCount_SP__cEltArrayT_int___ *);
        AutoRefCount_SP__cEltArrayT_int___(SP::cEltArrayT_int_ *);
        AutoRefCount_SP__cEltArrayT_int___();
        ~AutoRefCount_SP__cEltArrayT_int___();
        EA::AutoRefCount_SP__cEltArrayT_int___ * operator=(SP::cEltArrayT_int_ *);
        SP::cEltArrayT_int_ * operator*();
        SP::cEltArrayT_int_ * operator->();
        operator SP::cEltArrayT_int_ *();
        void Reset();
        void Attach(SP::cEltArrayT_int_ *);
        SP::cEltArrayT_int_ * Detach();
        void * * AsPPVoidParam();
        SP::cEltArrayT_int_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEltArrayT_int___) == 0x4, "EA::AutoRefCount_SP__cEltArrayT_int___ size mismatch vs pre-release PDB");
}
