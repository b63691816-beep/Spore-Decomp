#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10a40, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cITransaction;
    }
}

namespace EA {
    class AutoRefCount_SP__Pollen__cITransaction_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Pollen::cITransaction * mpObject;  // 0x0
        AutoRefCount_SP__Pollen__cITransaction_(SP::Pollen::cITransaction *, EA::AutoRefCount_SP__Pollen__cITransaction_::NoAddRef);
        AutoRefCount_SP__Pollen__cITransaction_(const EA::AutoRefCount_SP__Pollen__cITransaction_ *);
        AutoRefCount_SP__Pollen__cITransaction_(SP::Pollen::cITransaction *);
        AutoRefCount_SP__Pollen__cITransaction_();
        ~AutoRefCount_SP__Pollen__cITransaction_();
        EA::AutoRefCount_SP__Pollen__cITransaction_ * operator=(SP::Pollen::cITransaction *);
        SP::Pollen::cITransaction * operator*();
        SP::Pollen::cITransaction * operator->();
        operator SP::Pollen::cITransaction *();
        void Reset();
        void Attach(SP::Pollen::cITransaction *);
        SP::Pollen::cITransaction * Detach();
        void * * AsPPVoidParam();
        SP::Pollen::cITransaction * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Pollen__cITransaction_) == 0x4, "EA::AutoRefCount_SP__Pollen__cITransaction_ size mismatch vs pre-release PDB");
}
