#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34cb3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintMaterial;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintMaterial_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintMaterial * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintMaterial_(nSPSkinner::cPaintMaterial *, EA::AutoRefCount_nSPSkinner__cPaintMaterial_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintMaterial_(const EA::AutoRefCount_nSPSkinner__cPaintMaterial_ *);
        AutoRefCount_nSPSkinner__cPaintMaterial_(nSPSkinner::cPaintMaterial *);
        AutoRefCount_nSPSkinner__cPaintMaterial_();
        ~AutoRefCount_nSPSkinner__cPaintMaterial_();
        EA::AutoRefCount_nSPSkinner__cPaintMaterial_ * operator=(nSPSkinner::cPaintMaterial *);
        nSPSkinner::cPaintMaterial * operator*();
        nSPSkinner::cPaintMaterial * operator->();
        operator nSPSkinner::cPaintMaterial *();
        void Reset();
        void Attach(nSPSkinner::cPaintMaterial *);
        nSPSkinner::cPaintMaterial * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintMaterial * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintMaterial_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintMaterial_ size mismatch vs pre-release PDB");
}
