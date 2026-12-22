#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6466, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILayer;
}

namespace EA {
    class AutoRefCount_SP__cILayer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cILayer * mpObject;  // 0x0
        AutoRefCount_SP__cILayer_(SP::cILayer *, EA::AutoRefCount_SP__cILayer_::NoAddRef);
        AutoRefCount_SP__cILayer_(const EA::AutoRefCount_SP__cILayer_ *);
        AutoRefCount_SP__cILayer_(SP::cILayer *);
        AutoRefCount_SP__cILayer_();
        ~AutoRefCount_SP__cILayer_();
        EA::AutoRefCount_SP__cILayer_ * operator=(SP::cILayer *);
        SP::cILayer * operator*();
        SP::cILayer * operator->();
        operator SP::cILayer *();
        void Reset();
        void Attach(SP::cILayer *);
        SP::cILayer * Detach();
        void * * AsPPVoidParam();
        SP::cILayer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cILayer_) == 0x4, "EA::AutoRefCount_SP__cILayer_ size mismatch vs pre-release PDB");
}
