#pragma once
// Generated from App1.pdb TPI stream - type_index=0x398ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPSkinPaintParticleDescription;

namespace EA {
    class AutoRefCount_cSPSkinPaintParticleDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPSkinPaintParticleDescription * mpObject;  // 0x0
        AutoRefCount_cSPSkinPaintParticleDescription_(cSPSkinPaintParticleDescription *, EA::AutoRefCount_cSPSkinPaintParticleDescription_::NoAddRef);
        AutoRefCount_cSPSkinPaintParticleDescription_(const EA::AutoRefCount_cSPSkinPaintParticleDescription_ *);
        AutoRefCount_cSPSkinPaintParticleDescription_(cSPSkinPaintParticleDescription *);
        AutoRefCount_cSPSkinPaintParticleDescription_();
        ~AutoRefCount_cSPSkinPaintParticleDescription_();
        EA::AutoRefCount_cSPSkinPaintParticleDescription_ * operator=(cSPSkinPaintParticleDescription *);
        cSPSkinPaintParticleDescription * operator*();
        cSPSkinPaintParticleDescription * operator->();
        operator cSPSkinPaintParticleDescription *();
        void Reset();
        void Attach(cSPSkinPaintParticleDescription *);
        cSPSkinPaintParticleDescription * Detach();
        void * * AsPPVoidParam();
        cSPSkinPaintParticleDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPSkinPaintParticleDescription_) == 0x4, "EA::AutoRefCount_cSPSkinPaintParticleDescription_ size mismatch vs pre-release PDB");
}
