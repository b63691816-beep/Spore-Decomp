#pragma once
// Generated from App1.pdb TPI stream - type_index=0x390cd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintJobBase;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintJobBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintJobBase * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintJobBase_(nSPSkinner::cPaintJobBase *, EA::AutoRefCount_nSPSkinner__cPaintJobBase_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintJobBase_(const EA::AutoRefCount_nSPSkinner__cPaintJobBase_ *);
        AutoRefCount_nSPSkinner__cPaintJobBase_(nSPSkinner::cPaintJobBase *);
        AutoRefCount_nSPSkinner__cPaintJobBase_();
        ~AutoRefCount_nSPSkinner__cPaintJobBase_();
        EA::AutoRefCount_nSPSkinner__cPaintJobBase_ * operator=(nSPSkinner::cPaintJobBase *);
        nSPSkinner::cPaintJobBase * operator*();
        nSPSkinner::cPaintJobBase * operator->();
        operator nSPSkinner::cPaintJobBase *();
        void Reset();
        void Attach(nSPSkinner::cPaintJobBase *);
        nSPSkinner::cPaintJobBase * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintJobBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintJobBase_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintJobBase_ size mismatch vs pre-release PDB");
}
