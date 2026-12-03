#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38abf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIAnimatedIconWin;

namespace EA {
    class AutoRefCount_cSPUIAnimatedIconWin_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIAnimatedIconWin * mpObject;  // 0x0
        AutoRefCount_cSPUIAnimatedIconWin_(cSPUIAnimatedIconWin *, EA::AutoRefCount_cSPUIAnimatedIconWin_::NoAddRef);
        AutoRefCount_cSPUIAnimatedIconWin_(const EA::AutoRefCount_cSPUIAnimatedIconWin_ *);
        AutoRefCount_cSPUIAnimatedIconWin_(cSPUIAnimatedIconWin *);
        AutoRefCount_cSPUIAnimatedIconWin_();
        ~AutoRefCount_cSPUIAnimatedIconWin_();
        EA::AutoRefCount_cSPUIAnimatedIconWin_ * operator=(cSPUIAnimatedIconWin *);
        cSPUIAnimatedIconWin * operator*();
        cSPUIAnimatedIconWin * operator->();
        operator cSPUIAnimatedIconWin *();
        void Reset();
        void Attach(cSPUIAnimatedIconWin *);
        cSPUIAnimatedIconWin * Detach();
        void * * AsPPVoidParam();
        cSPUIAnimatedIconWin * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIAnimatedIconWin_) == 0x4, "EA::AutoRefCount_cSPUIAnimatedIconWin_ size mismatch vs pre-release PDB");
}
