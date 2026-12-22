#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b0ab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IHitMask;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWin__IHitMask_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWin::IHitMask * mpObject;  // 0x0
        AutoRefCount_EA__UTFWin__IHitMask_(EA::UTFWin::IHitMask *, EA::AutoRefCount_EA__UTFWin__IHitMask_::NoAddRef);
        AutoRefCount_EA__UTFWin__IHitMask_(const EA::AutoRefCount_EA__UTFWin__IHitMask_ *);
        AutoRefCount_EA__UTFWin__IHitMask_(EA::UTFWin::IHitMask *);
        AutoRefCount_EA__UTFWin__IHitMask_();
        ~AutoRefCount_EA__UTFWin__IHitMask_();
        EA::AutoRefCount_EA__UTFWin__IHitMask_ * operator=(EA::UTFWin::IHitMask *);
        EA::UTFWin::IHitMask * operator*();
        EA::UTFWin::IHitMask * operator->();
        operator EA::UTFWin::IHitMask *();
        void Reset();
        void Attach(EA::UTFWin::IHitMask *);
        EA::UTFWin::IHitMask * Detach();
        void * * AsPPVoidParam();
        EA::UTFWin::IHitMask * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWin__IHitMask_) == 0x4, "EA::AutoRefCount_EA__UTFWin__IHitMask_ size mismatch vs pre-release PDB");
}
