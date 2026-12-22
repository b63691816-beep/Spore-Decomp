#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbd4a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAudioPreferences;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cAudioPreferences_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cAudioPreferences * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cAudioPreferences_(SP::Audio::cAudioPreferences *, EA::AutoRefCount_SP__Audio__cAudioPreferences_::NoAddRef);
        AutoRefCount_SP__Audio__cAudioPreferences_(const EA::AutoRefCount_SP__Audio__cAudioPreferences_ *);
        AutoRefCount_SP__Audio__cAudioPreferences_(SP::Audio::cAudioPreferences *);
        AutoRefCount_SP__Audio__cAudioPreferences_();
        ~AutoRefCount_SP__Audio__cAudioPreferences_();
        EA::AutoRefCount_SP__Audio__cAudioPreferences_ * operator=(SP::Audio::cAudioPreferences *);
        SP::Audio::cAudioPreferences * operator*();
        SP::Audio::cAudioPreferences * operator->();
        operator SP::Audio::cAudioPreferences *();
        void Reset();
        void Attach(SP::Audio::cAudioPreferences *);
        SP::Audio::cAudioPreferences * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cAudioPreferences * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cAudioPreferences_) == 0x4, "EA::AutoRefCount_SP__Audio__cAudioPreferences_ size mismatch vs pre-release PDB");
}
