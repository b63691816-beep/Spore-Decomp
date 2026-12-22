#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1af00, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIShaderProxy;

namespace EA {
    class AutoRefCount_cSPUIShaderProxy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIShaderProxy * mpObject;  // 0x0
        AutoRefCount_cSPUIShaderProxy_(cSPUIShaderProxy *, EA::AutoRefCount_cSPUIShaderProxy_::NoAddRef);
        AutoRefCount_cSPUIShaderProxy_(const EA::AutoRefCount_cSPUIShaderProxy_ *);
        AutoRefCount_cSPUIShaderProxy_(cSPUIShaderProxy *);
        AutoRefCount_cSPUIShaderProxy_();
        ~AutoRefCount_cSPUIShaderProxy_();
        EA::AutoRefCount_cSPUIShaderProxy_ * operator=(cSPUIShaderProxy *);
        cSPUIShaderProxy * operator*();
        cSPUIShaderProxy * operator->();
        operator cSPUIShaderProxy *();
        void Reset();
        void Attach(cSPUIShaderProxy *);
        cSPUIShaderProxy * Detach();
        void * * AsPPVoidParam();
        cSPUIShaderProxy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIShaderProxy_) == 0x4, "EA::AutoRefCount_cSPUIShaderProxy_ size mismatch vs pre-release PDB");
}
