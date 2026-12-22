#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d4ad, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIMainWin;

namespace EA {
    class AutoRefCount_cSPUIMainWin_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIMainWin * mpObject;  // 0x0
        AutoRefCount_cSPUIMainWin_(cSPUIMainWin *, EA::AutoRefCount_cSPUIMainWin_::NoAddRef);
        AutoRefCount_cSPUIMainWin_(const EA::AutoRefCount_cSPUIMainWin_ *);
        AutoRefCount_cSPUIMainWin_(cSPUIMainWin *);
        AutoRefCount_cSPUIMainWin_();
        ~AutoRefCount_cSPUIMainWin_();
        EA::AutoRefCount_cSPUIMainWin_ * operator=(cSPUIMainWin *);
        cSPUIMainWin * operator*();
        cSPUIMainWin * operator->();
        operator cSPUIMainWin *();
        void Reset();
        void Attach(cSPUIMainWin *);
        cSPUIMainWin * Detach();
        void * * AsPPVoidParam();
        cSPUIMainWin * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIMainWin_) == 0x4, "EA::AutoRefCount_cSPUIMainWin_ size mismatch vs pre-release PDB");
}
