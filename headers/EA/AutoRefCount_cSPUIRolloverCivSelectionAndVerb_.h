#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aaa2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverCivSelectionAndVerb;

namespace EA {
    class AutoRefCount_cSPUIRolloverCivSelectionAndVerb_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverCivSelectionAndVerb * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverCivSelectionAndVerb_(cSPUIRolloverCivSelectionAndVerb *, EA::AutoRefCount_cSPUIRolloverCivSelectionAndVerb_::NoAddRef);
        AutoRefCount_cSPUIRolloverCivSelectionAndVerb_(const EA::AutoRefCount_cSPUIRolloverCivSelectionAndVerb_ *);
        AutoRefCount_cSPUIRolloverCivSelectionAndVerb_(cSPUIRolloverCivSelectionAndVerb *);
        AutoRefCount_cSPUIRolloverCivSelectionAndVerb_();
        ~AutoRefCount_cSPUIRolloverCivSelectionAndVerb_();
        EA::AutoRefCount_cSPUIRolloverCivSelectionAndVerb_ * operator=(cSPUIRolloverCivSelectionAndVerb *);
        cSPUIRolloverCivSelectionAndVerb * operator*();
        cSPUIRolloverCivSelectionAndVerb * operator->();
        operator cSPUIRolloverCivSelectionAndVerb *();
        void Reset();
        void Attach(cSPUIRolloverCivSelectionAndVerb *);
        cSPUIRolloverCivSelectionAndVerb * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverCivSelectionAndVerb * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverCivSelectionAndVerb_) == 0x4, "EA::AutoRefCount_cSPUIRolloverCivSelectionAndVerb_ size mismatch vs pre-release PDB");
}
