#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3c666, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintSystem;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintSystem * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintSystem_(nSPSkinner::cPaintSystem *, EA::AutoRefCount_nSPSkinner__cPaintSystem_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintSystem_(const EA::AutoRefCount_nSPSkinner__cPaintSystem_ *);
        AutoRefCount_nSPSkinner__cPaintSystem_(nSPSkinner::cPaintSystem *);
        AutoRefCount_nSPSkinner__cPaintSystem_();
        ~AutoRefCount_nSPSkinner__cPaintSystem_();
        EA::AutoRefCount_nSPSkinner__cPaintSystem_ * operator=(nSPSkinner::cPaintSystem *);
        nSPSkinner::cPaintSystem * operator*();
        nSPSkinner::cPaintSystem * operator->();
        operator nSPSkinner::cPaintSystem *();
        void Reset();
        void Attach(nSPSkinner::cPaintSystem *);
        nSPSkinner::cPaintSystem * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintSystem_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintSystem_ size mismatch vs pre-release PDB");
}
