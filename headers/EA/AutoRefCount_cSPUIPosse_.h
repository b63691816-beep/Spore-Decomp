#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b92e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPosse;

namespace EA {
    class AutoRefCount_cSPUIPosse_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPosse * mpObject;  // 0x0
        AutoRefCount_cSPUIPosse_(cSPUIPosse *, EA::AutoRefCount_cSPUIPosse_::NoAddRef);
        AutoRefCount_cSPUIPosse_(const EA::AutoRefCount_cSPUIPosse_ *);
        AutoRefCount_cSPUIPosse_(cSPUIPosse *);
        AutoRefCount_cSPUIPosse_();
        ~AutoRefCount_cSPUIPosse_();
        EA::AutoRefCount_cSPUIPosse_ * operator=(cSPUIPosse *);
        cSPUIPosse * operator*();
        cSPUIPosse * operator->();
        operator cSPUIPosse *();
        void Reset();
        void Attach(cSPUIPosse *);
        cSPUIPosse * Detach();
        void * * AsPPVoidParam();
        cSPUIPosse * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPosse_) == 0x4, "EA::AutoRefCount_cSPUIPosse_ size mismatch vs pre-release PDB");
}
