#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e717, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayoutResource;

namespace EA {
    class AutoRefCount_cSPUILayoutResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUILayoutResource * mpObject;  // 0x0
        AutoRefCount_cSPUILayoutResource_(cSPUILayoutResource *, EA::AutoRefCount_cSPUILayoutResource_::NoAddRef);
        AutoRefCount_cSPUILayoutResource_(const EA::AutoRefCount_cSPUILayoutResource_ *);
        AutoRefCount_cSPUILayoutResource_(cSPUILayoutResource *);
        AutoRefCount_cSPUILayoutResource_();
        ~AutoRefCount_cSPUILayoutResource_();
        EA::AutoRefCount_cSPUILayoutResource_ * operator=(cSPUILayoutResource *);
        cSPUILayoutResource * operator*();
        cSPUILayoutResource * operator->();
        operator cSPUILayoutResource *();
        void Reset();
        void Attach(cSPUILayoutResource *);
        cSPUILayoutResource * Detach();
        void * * AsPPVoidParam();
        cSPUILayoutResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUILayoutResource_) == 0x4, "EA::AutoRefCount_cSPUILayoutResource_ size mismatch vs pre-release PDB");
}
