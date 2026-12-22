#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3a0ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cSPSkinPaintFloodDescription;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cSPSkinPaintFloodDescription * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_(nSPSkinner::cSPSkinPaintFloodDescription *, EA::AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_::NoAddRef);
        AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_(const EA::AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_ *);
        AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_(nSPSkinner::cSPSkinPaintFloodDescription *);
        AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_();
        ~AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_();
        EA::AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_ * operator=(nSPSkinner::cSPSkinPaintFloodDescription *);
        nSPSkinner::cSPSkinPaintFloodDescription * operator*();
        nSPSkinner::cSPSkinPaintFloodDescription * operator->();
        operator nSPSkinner::cSPSkinPaintFloodDescription *();
        void Reset();
        void Attach(nSPSkinner::cSPSkinPaintFloodDescription *);
        nSPSkinner::cSPSkinPaintFloodDescription * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cSPSkinPaintFloodDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_) == 0x4, "EA::AutoRefCount_nSPSkinner__cSPSkinPaintFloodDescription_ size mismatch vs pre-release PDB");
}
