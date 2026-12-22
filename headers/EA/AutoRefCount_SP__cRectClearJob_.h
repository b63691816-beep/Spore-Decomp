#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a3fc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRectClearJob;
}

namespace EA {
    class AutoRefCount_SP__cRectClearJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRectClearJob * mpObject;  // 0x0
        AutoRefCount_SP__cRectClearJob_(SP::cRectClearJob *, EA::AutoRefCount_SP__cRectClearJob_::NoAddRef);
        AutoRefCount_SP__cRectClearJob_(const EA::AutoRefCount_SP__cRectClearJob_ *);
        AutoRefCount_SP__cRectClearJob_(SP::cRectClearJob *);
        AutoRefCount_SP__cRectClearJob_();
        ~AutoRefCount_SP__cRectClearJob_();
        EA::AutoRefCount_SP__cRectClearJob_ * operator=(SP::cRectClearJob *);
        SP::cRectClearJob * operator*();
        SP::cRectClearJob * operator->();
        operator SP::cRectClearJob *();
        void Reset();
        void Attach(SP::cRectClearJob *);
        SP::cRectClearJob * Detach();
        void * * AsPPVoidParam();
        SP::cRectClearJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRectClearJob_) == 0x4, "EA::AutoRefCount_SP__cRectClearJob_ size mismatch vs pre-release PDB");
}
