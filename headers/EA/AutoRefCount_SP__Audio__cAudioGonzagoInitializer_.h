#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d7ed, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAudioGonzagoInitializer;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cAudioGonzagoInitializer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cAudioGonzagoInitializer * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cAudioGonzagoInitializer_(SP::Audio::cAudioGonzagoInitializer *, EA::AutoRefCount_SP__Audio__cAudioGonzagoInitializer_::NoAddRef);
        AutoRefCount_SP__Audio__cAudioGonzagoInitializer_(const EA::AutoRefCount_SP__Audio__cAudioGonzagoInitializer_ *);
        AutoRefCount_SP__Audio__cAudioGonzagoInitializer_(SP::Audio::cAudioGonzagoInitializer *);
        AutoRefCount_SP__Audio__cAudioGonzagoInitializer_();
        ~AutoRefCount_SP__Audio__cAudioGonzagoInitializer_();
        EA::AutoRefCount_SP__Audio__cAudioGonzagoInitializer_ * operator=(SP::Audio::cAudioGonzagoInitializer *);
        SP::Audio::cAudioGonzagoInitializer * operator*();
        SP::Audio::cAudioGonzagoInitializer * operator->();
        operator SP::Audio::cAudioGonzagoInitializer *();
        void Reset();
        void Attach(SP::Audio::cAudioGonzagoInitializer *);
        SP::Audio::cAudioGonzagoInitializer * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cAudioGonzagoInitializer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cAudioGonzagoInitializer_) == 0x4, "EA::AutoRefCount_SP__Audio__cAudioGonzagoInitializer_ size mismatch vs pre-release PDB");
}
