#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41bc3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMessageCommandDispatcher;
}

namespace EA {
    class AutoRefCount_SP__cMessageCommandDispatcher_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMessageCommandDispatcher * mpObject;  // 0x0
        AutoRefCount_SP__cMessageCommandDispatcher_(SP::cMessageCommandDispatcher *, EA::AutoRefCount_SP__cMessageCommandDispatcher_::NoAddRef);
        AutoRefCount_SP__cMessageCommandDispatcher_(const EA::AutoRefCount_SP__cMessageCommandDispatcher_ *);
        AutoRefCount_SP__cMessageCommandDispatcher_(SP::cMessageCommandDispatcher *);
        AutoRefCount_SP__cMessageCommandDispatcher_();
        ~AutoRefCount_SP__cMessageCommandDispatcher_();
        EA::AutoRefCount_SP__cMessageCommandDispatcher_ * operator=(SP::cMessageCommandDispatcher *);
        SP::cMessageCommandDispatcher * operator*();
        SP::cMessageCommandDispatcher * operator->();
        operator SP::cMessageCommandDispatcher *();
        void Reset();
        void Attach(SP::cMessageCommandDispatcher *);
        SP::cMessageCommandDispatcher * Detach();
        void * * AsPPVoidParam();
        SP::cMessageCommandDispatcher * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMessageCommandDispatcher_) == 0x4, "EA::AutoRefCount_SP__cMessageCommandDispatcher_ size mismatch vs pre-release PDB");
}
