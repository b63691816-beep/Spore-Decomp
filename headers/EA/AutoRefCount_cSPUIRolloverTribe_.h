#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aa57, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverTribe;

namespace EA {
    class AutoRefCount_cSPUIRolloverTribe_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverTribe * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverTribe_(cSPUIRolloverTribe *, EA::AutoRefCount_cSPUIRolloverTribe_::NoAddRef);
        AutoRefCount_cSPUIRolloverTribe_(const EA::AutoRefCount_cSPUIRolloverTribe_ *);
        AutoRefCount_cSPUIRolloverTribe_(cSPUIRolloverTribe *);
        AutoRefCount_cSPUIRolloverTribe_();
        ~AutoRefCount_cSPUIRolloverTribe_();
        EA::AutoRefCount_cSPUIRolloverTribe_ * operator=(cSPUIRolloverTribe *);
        cSPUIRolloverTribe * operator*();
        cSPUIRolloverTribe * operator->();
        operator cSPUIRolloverTribe *();
        void Reset();
        void Attach(cSPUIRolloverTribe *);
        cSPUIRolloverTribe * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverTribe * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverTribe_) == 0x4, "EA::AutoRefCount_cSPUIRolloverTribe_ size mismatch vs pre-release PDB");
}
