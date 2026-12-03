#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1c44d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIMinimapWin;

namespace EA {
    class AutoRefCount_cSPUIMinimapWin_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIMinimapWin * mpObject;  // 0x0
        AutoRefCount_cSPUIMinimapWin_(cSPUIMinimapWin *, EA::AutoRefCount_cSPUIMinimapWin_::NoAddRef);
        AutoRefCount_cSPUIMinimapWin_(const EA::AutoRefCount_cSPUIMinimapWin_ *);
        AutoRefCount_cSPUIMinimapWin_(cSPUIMinimapWin *);
        AutoRefCount_cSPUIMinimapWin_();
        ~AutoRefCount_cSPUIMinimapWin_();
        EA::AutoRefCount_cSPUIMinimapWin_ * operator=(cSPUIMinimapWin *);
        cSPUIMinimapWin * operator*();
        cSPUIMinimapWin * operator->();
        operator cSPUIMinimapWin *();
        void Reset();
        void Attach(cSPUIMinimapWin *);
        cSPUIMinimapWin * Detach();
        void * * AsPPVoidParam();
        cSPUIMinimapWin * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIMinimapWin_) == 0x4, "EA::AutoRefCount_cSPUIMinimapWin_ size mismatch vs pre-release PDB");
}
