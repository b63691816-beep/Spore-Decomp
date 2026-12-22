#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41ba9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandDispatcher;
}

namespace EA {
    class AutoRefCount_SP__cICommandDispatcher_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICommandDispatcher * mpObject;  // 0x0
        AutoRefCount_SP__cICommandDispatcher_(SP::cICommandDispatcher *, EA::AutoRefCount_SP__cICommandDispatcher_::NoAddRef);
        AutoRefCount_SP__cICommandDispatcher_(const EA::AutoRefCount_SP__cICommandDispatcher_ *);
        AutoRefCount_SP__cICommandDispatcher_(SP::cICommandDispatcher *);
        AutoRefCount_SP__cICommandDispatcher_();
        ~AutoRefCount_SP__cICommandDispatcher_();
        EA::AutoRefCount_SP__cICommandDispatcher_ * operator=(SP::cICommandDispatcher *);
        SP::cICommandDispatcher * operator*();
        SP::cICommandDispatcher * operator->();
        operator SP::cICommandDispatcher *();
        void Reset();
        void Attach(SP::cICommandDispatcher *);
        SP::cICommandDispatcher * Detach();
        void * * AsPPVoidParam();
        SP::cICommandDispatcher * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICommandDispatcher_) == 0x4, "EA::AutoRefCount_SP__cICommandDispatcher_ size mismatch vs pre-release PDB");
}
