#pragma once
// Generated from App1.pdb TPI stream - type_index=0x171d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUITooltipManager;

namespace EA {
    class AutoRefCount_cSPUITooltipManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUITooltipManager * mpObject;  // 0x0
        AutoRefCount_cSPUITooltipManager_(cSPUITooltipManager *, EA::AutoRefCount_cSPUITooltipManager_::NoAddRef);
        AutoRefCount_cSPUITooltipManager_(const EA::AutoRefCount_cSPUITooltipManager_ *);
        AutoRefCount_cSPUITooltipManager_(cSPUITooltipManager *);
        AutoRefCount_cSPUITooltipManager_();
        ~AutoRefCount_cSPUITooltipManager_();
        EA::AutoRefCount_cSPUITooltipManager_ * operator=(cSPUITooltipManager *);
        cSPUITooltipManager * operator*();
        cSPUITooltipManager * operator->();
        operator cSPUITooltipManager *();
        void Reset();
        void Attach(cSPUITooltipManager *);
        cSPUITooltipManager * Detach();
        void * * AsPPVoidParam();
        cSPUITooltipManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUITooltipManager_) == 0x4, "EA::AutoRefCount_cSPUITooltipManager_ size mismatch vs pre-release PDB");
}
