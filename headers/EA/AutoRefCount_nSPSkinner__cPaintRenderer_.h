#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34cea, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintRenderer;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintRenderer * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintRenderer_(nSPSkinner::cPaintRenderer *, EA::AutoRefCount_nSPSkinner__cPaintRenderer_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintRenderer_(const EA::AutoRefCount_nSPSkinner__cPaintRenderer_ *);
        AutoRefCount_nSPSkinner__cPaintRenderer_(nSPSkinner::cPaintRenderer *);
        AutoRefCount_nSPSkinner__cPaintRenderer_();
        ~AutoRefCount_nSPSkinner__cPaintRenderer_();
        EA::AutoRefCount_nSPSkinner__cPaintRenderer_ * operator=(nSPSkinner::cPaintRenderer *);
        nSPSkinner::cPaintRenderer * operator*();
        nSPSkinner::cPaintRenderer * operator->();
        operator nSPSkinner::cPaintRenderer *();
        void Reset();
        void Attach(nSPSkinner::cPaintRenderer *);
        nSPSkinner::cPaintRenderer * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintRenderer_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintRenderer_ size mismatch vs pre-release PDB");
}
