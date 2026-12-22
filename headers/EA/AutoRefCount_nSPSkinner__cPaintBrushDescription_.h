#pragma once
// Generated from App1.pdb TPI stream - type_index=0x39983, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintBrushDescription;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cPaintBrushDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cPaintBrushDescription * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cPaintBrushDescription_(nSPSkinner::cPaintBrushDescription *, EA::AutoRefCount_nSPSkinner__cPaintBrushDescription_::NoAddRef);
        AutoRefCount_nSPSkinner__cPaintBrushDescription_(const EA::AutoRefCount_nSPSkinner__cPaintBrushDescription_ *);
        AutoRefCount_nSPSkinner__cPaintBrushDescription_(nSPSkinner::cPaintBrushDescription *);
        AutoRefCount_nSPSkinner__cPaintBrushDescription_();
        ~AutoRefCount_nSPSkinner__cPaintBrushDescription_();
        EA::AutoRefCount_nSPSkinner__cPaintBrushDescription_ * operator=(nSPSkinner::cPaintBrushDescription *);
        nSPSkinner::cPaintBrushDescription * operator*();
        nSPSkinner::cPaintBrushDescription * operator->();
        operator nSPSkinner::cPaintBrushDescription *();
        void Reset();
        void Attach(nSPSkinner::cPaintBrushDescription *);
        nSPSkinner::cPaintBrushDescription * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cPaintBrushDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cPaintBrushDescription_) == 0x4, "EA::AutoRefCount_nSPSkinner__cPaintBrushDescription_ size mismatch vs pre-release PDB");
}
