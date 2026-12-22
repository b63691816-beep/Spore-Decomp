#pragma once
// Generated from App1.pdb TPI stream - type_index=0x112c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIViewObjectPool;
}

namespace EA {
    class AutoRefCount_SP__cIViewObjectPool_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIViewObjectPool * mpObject;  // 0x0
        AutoRefCount_SP__cIViewObjectPool_(SP::cIViewObjectPool *, EA::AutoRefCount_SP__cIViewObjectPool_::NoAddRef);
        AutoRefCount_SP__cIViewObjectPool_(const EA::AutoRefCount_SP__cIViewObjectPool_ *);
        AutoRefCount_SP__cIViewObjectPool_(SP::cIViewObjectPool *);
        AutoRefCount_SP__cIViewObjectPool_();
        ~AutoRefCount_SP__cIViewObjectPool_();
        EA::AutoRefCount_SP__cIViewObjectPool_ * operator=(SP::cIViewObjectPool *);
        SP::cIViewObjectPool * operator*();
        SP::cIViewObjectPool * operator->();
        operator SP::cIViewObjectPool *();
        void Reset();
        void Attach(SP::cIViewObjectPool *);
        SP::cIViewObjectPool * Detach();
        void * * AsPPVoidParam();
        SP::cIViewObjectPool * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIViewObjectPool_) == 0x4, "EA::AutoRefCount_SP__cIViewObjectPool_ size mismatch vs pre-release PDB");
}
