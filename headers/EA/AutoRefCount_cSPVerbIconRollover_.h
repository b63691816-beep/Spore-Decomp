#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38b26, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVerbIconRollover;

namespace EA {
    class AutoRefCount_cSPVerbIconRollover_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPVerbIconRollover * mpObject;  // 0x0
        AutoRefCount_cSPVerbIconRollover_(cSPVerbIconRollover *, EA::AutoRefCount_cSPVerbIconRollover_::NoAddRef);
        AutoRefCount_cSPVerbIconRollover_(const EA::AutoRefCount_cSPVerbIconRollover_ *);
        AutoRefCount_cSPVerbIconRollover_(cSPVerbIconRollover *);
        AutoRefCount_cSPVerbIconRollover_();
        ~AutoRefCount_cSPVerbIconRollover_();
        EA::AutoRefCount_cSPVerbIconRollover_ * operator=(cSPVerbIconRollover *);
        cSPVerbIconRollover * operator*();
        cSPVerbIconRollover * operator->();
        operator cSPVerbIconRollover *();
        void Reset();
        void Attach(cSPVerbIconRollover *);
        cSPVerbIconRollover * Detach();
        void * * AsPPVoidParam();
        cSPVerbIconRollover * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPVerbIconRollover_) == 0x4, "EA::AutoRefCount_cSPVerbIconRollover_ size mismatch vs pre-release PDB");
}
