#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25fc1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class BehaviorRule;
}

namespace EA {
    class AutoRefCount_SP__BehaviorRule_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::BehaviorRule * mpObject;  // 0x0
        AutoRefCount_SP__BehaviorRule_(SP::BehaviorRule *, EA::AutoRefCount_SP__BehaviorRule_::NoAddRef);
        AutoRefCount_SP__BehaviorRule_(const EA::AutoRefCount_SP__BehaviorRule_ *);
        AutoRefCount_SP__BehaviorRule_(SP::BehaviorRule *);
        AutoRefCount_SP__BehaviorRule_();
        ~AutoRefCount_SP__BehaviorRule_();
        EA::AutoRefCount_SP__BehaviorRule_ * operator=(SP::BehaviorRule *);
        SP::BehaviorRule * operator*();
        SP::BehaviorRule * operator->();
        operator SP::BehaviorRule *();
        void Reset();
        void Attach(SP::BehaviorRule *);
        SP::BehaviorRule * Detach();
        void * * AsPPVoidParam();
        SP::BehaviorRule * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__BehaviorRule_) == 0x4, "EA::AutoRefCount_SP__BehaviorRule_ size mismatch vs pre-release PDB");
}
