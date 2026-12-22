#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ade9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIRenderer;
}

namespace EA {
    class AutoRefCount_SP__cIRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIRenderer * mpObject;  // 0x0
        AutoRefCount_SP__cIRenderer_(SP::cIRenderer *, EA::AutoRefCount_SP__cIRenderer_::NoAddRef);
        AutoRefCount_SP__cIRenderer_(const EA::AutoRefCount_SP__cIRenderer_ *);
        AutoRefCount_SP__cIRenderer_(SP::cIRenderer *);
        AutoRefCount_SP__cIRenderer_();
        ~AutoRefCount_SP__cIRenderer_();
        EA::AutoRefCount_SP__cIRenderer_ * operator=(SP::cIRenderer *);
        SP::cIRenderer * operator*();
        SP::cIRenderer * operator->();
        operator SP::cIRenderer *();
        void Reset();
        void Attach(SP::cIRenderer *);
        SP::cIRenderer * Detach();
        void * * AsPPVoidParam();
        SP::cIRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIRenderer_) == 0x4, "EA::AutoRefCount_SP__cIRenderer_ size mismatch vs pre-release PDB");
}
