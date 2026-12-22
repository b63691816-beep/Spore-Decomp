#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4eb02, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyUI;
}

namespace EA {
    class AutoRefCount_SP__cPropertyUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPropertyUI * mpObject;  // 0x0
        AutoRefCount_SP__cPropertyUI_(SP::cPropertyUI *, EA::AutoRefCount_SP__cPropertyUI_::NoAddRef);
        AutoRefCount_SP__cPropertyUI_(const EA::AutoRefCount_SP__cPropertyUI_ *);
        AutoRefCount_SP__cPropertyUI_(SP::cPropertyUI *);
        AutoRefCount_SP__cPropertyUI_();
        ~AutoRefCount_SP__cPropertyUI_();
        EA::AutoRefCount_SP__cPropertyUI_ * operator=(SP::cPropertyUI *);
        SP::cPropertyUI * operator*();
        SP::cPropertyUI * operator->();
        operator SP::cPropertyUI *();
        void Reset();
        void Attach(SP::cPropertyUI *);
        SP::cPropertyUI * Detach();
        void * * AsPPVoidParam();
        SP::cPropertyUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPropertyUI_) == 0x4, "EA::AutoRefCount_SP__cPropertyUI_ size mismatch vs pre-release PDB");
}
