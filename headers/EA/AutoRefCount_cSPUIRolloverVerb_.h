#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aabd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverVerb;

namespace EA {
    class AutoRefCount_cSPUIRolloverVerb_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverVerb * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverVerb_(cSPUIRolloverVerb *, EA::AutoRefCount_cSPUIRolloverVerb_::NoAddRef);
        AutoRefCount_cSPUIRolloverVerb_(const EA::AutoRefCount_cSPUIRolloverVerb_ *);
        AutoRefCount_cSPUIRolloverVerb_(cSPUIRolloverVerb *);
        AutoRefCount_cSPUIRolloverVerb_();
        ~AutoRefCount_cSPUIRolloverVerb_();
        EA::AutoRefCount_cSPUIRolloverVerb_ * operator=(cSPUIRolloverVerb *);
        cSPUIRolloverVerb * operator*();
        cSPUIRolloverVerb * operator->();
        operator cSPUIRolloverVerb *();
        void Reset();
        void Attach(cSPUIRolloverVerb *);
        cSPUIRolloverVerb * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverVerb * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverVerb_) == 0x4, "EA::AutoRefCount_cSPUIRolloverVerb_ size mismatch vs pre-release PDB");
}
