#pragma once
// Generated from App1.pdb TPI stream - type_index=0x39e2f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPSkinPaintDistributeDescription;

namespace EA {
    class AutoRefCount_cSPSkinPaintDistributeDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPSkinPaintDistributeDescription * mpObject;  // 0x0
        AutoRefCount_cSPSkinPaintDistributeDescription_(cSPSkinPaintDistributeDescription *, EA::AutoRefCount_cSPSkinPaintDistributeDescription_::NoAddRef);
        AutoRefCount_cSPSkinPaintDistributeDescription_(const EA::AutoRefCount_cSPSkinPaintDistributeDescription_ *);
        AutoRefCount_cSPSkinPaintDistributeDescription_(cSPSkinPaintDistributeDescription *);
        AutoRefCount_cSPSkinPaintDistributeDescription_();
        ~AutoRefCount_cSPSkinPaintDistributeDescription_();
        EA::AutoRefCount_cSPSkinPaintDistributeDescription_ * operator=(cSPSkinPaintDistributeDescription *);
        cSPSkinPaintDistributeDescription * operator*();
        cSPSkinPaintDistributeDescription * operator->();
        operator cSPSkinPaintDistributeDescription *();
        void Reset();
        void Attach(cSPSkinPaintDistributeDescription *);
        cSPSkinPaintDistributeDescription * Detach();
        void * * AsPPVoidParam();
        cSPSkinPaintDistributeDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPSkinPaintDistributeDescription_) == 0x4, "EA::AutoRefCount_cSPSkinPaintDistributeDescription_ size mismatch vs pre-release PDB");
}
