#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ea9b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPopupMenuWin;

namespace EA {
    class AutoRefCount_cSPUIPopupMenuWin_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPopupMenuWin * mpObject;  // 0x0
        AutoRefCount_cSPUIPopupMenuWin_(cSPUIPopupMenuWin *, EA::AutoRefCount_cSPUIPopupMenuWin_::NoAddRef);
        AutoRefCount_cSPUIPopupMenuWin_(const EA::AutoRefCount_cSPUIPopupMenuWin_ *);
        AutoRefCount_cSPUIPopupMenuWin_(cSPUIPopupMenuWin *);
        AutoRefCount_cSPUIPopupMenuWin_();
        ~AutoRefCount_cSPUIPopupMenuWin_();
        EA::AutoRefCount_cSPUIPopupMenuWin_ * operator=(cSPUIPopupMenuWin *);
        cSPUIPopupMenuWin * operator*();
        cSPUIPopupMenuWin * operator->();
        operator cSPUIPopupMenuWin *();
        void Reset();
        void Attach(cSPUIPopupMenuWin *);
        cSPUIPopupMenuWin * Detach();
        void * * AsPPVoidParam();
        cSPUIPopupMenuWin * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPopupMenuWin_) == 0x4, "EA::AutoRefCount_cSPUIPopupMenuWin_ size mismatch vs pre-release PDB");
}
