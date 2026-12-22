#pragma once
// Generated from App1.pdb TPI stream - type_index=0x39bfd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPSkinPaintClearDescription;

namespace EA {
    class AutoRefCount_cSPSkinPaintClearDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPSkinPaintClearDescription * mpObject;  // 0x0
        AutoRefCount_cSPSkinPaintClearDescription_(cSPSkinPaintClearDescription *, EA::AutoRefCount_cSPSkinPaintClearDescription_::NoAddRef);
        AutoRefCount_cSPSkinPaintClearDescription_(const EA::AutoRefCount_cSPSkinPaintClearDescription_ *);
        AutoRefCount_cSPSkinPaintClearDescription_(cSPSkinPaintClearDescription *);
        AutoRefCount_cSPSkinPaintClearDescription_();
        ~AutoRefCount_cSPSkinPaintClearDescription_();
        EA::AutoRefCount_cSPSkinPaintClearDescription_ * operator=(cSPSkinPaintClearDescription *);
        cSPSkinPaintClearDescription * operator*();
        cSPSkinPaintClearDescription * operator->();
        operator cSPSkinPaintClearDescription *();
        void Reset();
        void Attach(cSPSkinPaintClearDescription *);
        cSPSkinPaintClearDescription * Detach();
        void * * AsPPVoidParam();
        cSPSkinPaintClearDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPSkinPaintClearDescription_) == 0x4, "EA::AutoRefCount_cSPSkinPaintClearDescription_ size mismatch vs pre-release PDB");
}
