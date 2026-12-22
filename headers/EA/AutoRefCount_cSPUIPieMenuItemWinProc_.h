#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cd3d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPieMenuItemWinProc;

namespace EA {
    class AutoRefCount_cSPUIPieMenuItemWinProc_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPieMenuItemWinProc * mpObject;  // 0x0
        AutoRefCount_cSPUIPieMenuItemWinProc_(cSPUIPieMenuItemWinProc *, EA::AutoRefCount_cSPUIPieMenuItemWinProc_::NoAddRef);
        AutoRefCount_cSPUIPieMenuItemWinProc_(const EA::AutoRefCount_cSPUIPieMenuItemWinProc_ *);
        AutoRefCount_cSPUIPieMenuItemWinProc_(cSPUIPieMenuItemWinProc *);
        AutoRefCount_cSPUIPieMenuItemWinProc_();
        ~AutoRefCount_cSPUIPieMenuItemWinProc_();
        EA::AutoRefCount_cSPUIPieMenuItemWinProc_ * operator=(cSPUIPieMenuItemWinProc *);
        cSPUIPieMenuItemWinProc * operator*();
        cSPUIPieMenuItemWinProc * operator->();
        operator cSPUIPieMenuItemWinProc *();
        void Reset();
        void Attach(cSPUIPieMenuItemWinProc *);
        cSPUIPieMenuItemWinProc * Detach();
        void * * AsPPVoidParam();
        cSPUIPieMenuItemWinProc * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPieMenuItemWinProc_) == 0x4, "EA::AutoRefCount_cSPUIPieMenuItemWinProc_ size mismatch vs pre-release PDB");
}
