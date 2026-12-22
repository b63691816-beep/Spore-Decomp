#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4011c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUITexture;

namespace EA {
    class AutoRefCount_cSPUITexture_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUITexture * mpObject;  // 0x0
        AutoRefCount_cSPUITexture_(cSPUITexture *, EA::AutoRefCount_cSPUITexture_::NoAddRef);
        AutoRefCount_cSPUITexture_(const EA::AutoRefCount_cSPUITexture_ *);
        AutoRefCount_cSPUITexture_(cSPUITexture *);
        AutoRefCount_cSPUITexture_();
        ~AutoRefCount_cSPUITexture_();
        EA::AutoRefCount_cSPUITexture_ * operator=(cSPUITexture *);
        cSPUITexture * operator*();
        cSPUITexture * operator->();
        operator cSPUITexture *();
        void Reset();
        void Attach(cSPUITexture *);
        cSPUITexture * Detach();
        void * * AsPPVoidParam();
        cSPUITexture * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUITexture_) == 0x4, "EA::AutoRefCount_cSPUITexture_ size mismatch vs pre-release PDB");
}
