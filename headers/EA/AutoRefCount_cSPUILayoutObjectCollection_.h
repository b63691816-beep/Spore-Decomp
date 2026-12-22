#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6f43, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayoutObjectCollection;

namespace EA {
    class AutoRefCount_cSPUILayoutObjectCollection_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUILayoutObjectCollection * mpObject;  // 0x0
        AutoRefCount_cSPUILayoutObjectCollection_(cSPUILayoutObjectCollection *, EA::AutoRefCount_cSPUILayoutObjectCollection_::NoAddRef);
        AutoRefCount_cSPUILayoutObjectCollection_(const EA::AutoRefCount_cSPUILayoutObjectCollection_ *);
        AutoRefCount_cSPUILayoutObjectCollection_(cSPUILayoutObjectCollection *);
        AutoRefCount_cSPUILayoutObjectCollection_();
        ~AutoRefCount_cSPUILayoutObjectCollection_();
        EA::AutoRefCount_cSPUILayoutObjectCollection_ * operator=(cSPUILayoutObjectCollection *);
        cSPUILayoutObjectCollection * operator*();
        cSPUILayoutObjectCollection * operator->();
        operator cSPUILayoutObjectCollection *();
        void Reset();
        void Attach(cSPUILayoutObjectCollection *);
        cSPUILayoutObjectCollection * Detach();
        void * * AsPPVoidParam();
        cSPUILayoutObjectCollection * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUILayoutObjectCollection_) == 0x4, "EA::AutoRefCount_cSPUILayoutObjectCollection_ size mismatch vs pre-release PDB");
}
