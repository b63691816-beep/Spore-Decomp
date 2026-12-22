#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b9ff, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class FadeEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinControls__FadeEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinControls::FadeEffect * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinControls__FadeEffect_(EA::UTFWinControls::FadeEffect *, EA::AutoRefCount_EA__UTFWinControls__FadeEffect_::NoAddRef);
        AutoRefCount_EA__UTFWinControls__FadeEffect_(const EA::AutoRefCount_EA__UTFWinControls__FadeEffect_ *);
        AutoRefCount_EA__UTFWinControls__FadeEffect_(EA::UTFWinControls::FadeEffect *);
        AutoRefCount_EA__UTFWinControls__FadeEffect_();
        ~AutoRefCount_EA__UTFWinControls__FadeEffect_();
        EA::AutoRefCount_EA__UTFWinControls__FadeEffect_ * operator=(EA::UTFWinControls::FadeEffect *);
        EA::UTFWinControls::FadeEffect * operator*();
        EA::UTFWinControls::FadeEffect * operator->();
        operator EA::UTFWinControls::FadeEffect *();
        void Reset();
        void Attach(EA::UTFWinControls::FadeEffect *);
        EA::UTFWinControls::FadeEffect * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinControls::FadeEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinControls__FadeEffect_) == 0x4, "EA::AutoRefCount_EA__UTFWinControls__FadeEffect_ size mismatch vs pre-release PDB");
}
