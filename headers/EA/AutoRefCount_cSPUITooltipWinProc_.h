#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1dd39, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUITooltipWinProc;

namespace EA {
    class AutoRefCount_cSPUITooltipWinProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUITooltipWinProc * mpObject;  // 0x0
        AutoRefCount_cSPUITooltipWinProc_(cSPUITooltipWinProc *, EA::AutoRefCount_cSPUITooltipWinProc_::NoAddRef);
        AutoRefCount_cSPUITooltipWinProc_(const EA::AutoRefCount_cSPUITooltipWinProc_ *);
        AutoRefCount_cSPUITooltipWinProc_(cSPUITooltipWinProc *);
        AutoRefCount_cSPUITooltipWinProc_();
        ~AutoRefCount_cSPUITooltipWinProc_();
        EA::AutoRefCount_cSPUITooltipWinProc_ * operator=(cSPUITooltipWinProc *);
        cSPUITooltipWinProc * operator*();
        cSPUITooltipWinProc * operator->();
        operator cSPUITooltipWinProc *();
        void Reset();
        void Attach(cSPUITooltipWinProc *);
        cSPUITooltipWinProc * Detach();
        void * * AsPPVoidParam();
        cSPUITooltipWinProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUITooltipWinProc_) == 0x4, "EA::AutoRefCount_cSPUITooltipWinProc_ size mismatch vs pre-release PDB");
}
