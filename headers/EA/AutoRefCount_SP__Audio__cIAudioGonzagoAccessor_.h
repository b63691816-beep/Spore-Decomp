#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbd62, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cIAudioGonzagoAccessor;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cIAudioGonzagoAccessor * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_(SP::Audio::cIAudioGonzagoAccessor *, EA::AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_::NoAddRef);
        AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_(const EA::AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_ *);
        AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_(SP::Audio::cIAudioGonzagoAccessor *);
        AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_();
        ~AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_();
        EA::AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_ * operator=(SP::Audio::cIAudioGonzagoAccessor *);
        SP::Audio::cIAudioGonzagoAccessor * operator*();
        SP::Audio::cIAudioGonzagoAccessor * operator->();
        operator SP::Audio::cIAudioGonzagoAccessor *();
        void Reset();
        void Attach(SP::Audio::cIAudioGonzagoAccessor *);
        SP::Audio::cIAudioGonzagoAccessor * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cIAudioGonzagoAccessor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_) == 0x4, "EA::AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_ size mismatch vs pre-release PDB");
}
