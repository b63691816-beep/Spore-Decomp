#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ba1b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class InflateEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__InflateEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::InflateEffect * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__InflateEffect_(EA::UTFWinControls::InflateEffect *, EA::AutoRefCount_EA__UTFWinControls__InflateEffect_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__InflateEffect_(const EA::AutoRefCount_EA__UTFWinControls__InflateEffect_ *);
        AutoRefCount_EA__UTFWinControls__InflateEffect_(EA::UTFWinControls::InflateEffect *);
        AutoRefCount_EA__UTFWinControls__InflateEffect_();
        ~AutoRefCount_EA__UTFWinControls__InflateEffect_();
        EA::AutoRefCount_EA__UTFWinControls__InflateEffect_ * operator=(EA::UTFWinControls::InflateEffect *);
        EA::UTFWinControls::InflateEffect * operator*();
        EA::UTFWinControls::InflateEffect * operator->();
        operator EA::UTFWinControls::InflateEffect *();
        void Reset();
        void Attach(EA::UTFWinControls::InflateEffect *);
        EA::UTFWinControls::InflateEffect * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::InflateEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__InflateEffect_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__InflateEffect_ size mismatch vs pre-release PDB");
}
