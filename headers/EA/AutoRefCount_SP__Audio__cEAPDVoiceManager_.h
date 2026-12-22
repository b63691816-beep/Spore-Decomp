#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbbc1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEAPDVoiceManager;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cEAPDVoiceManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cEAPDVoiceManager * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cEAPDVoiceManager_(SP::Audio::cEAPDVoiceManager *, EA::AutoRefCount_SP__Audio__cEAPDVoiceManager_::NoAddRef);
        AutoRefCount_SP__Audio__cEAPDVoiceManager_(const EA::AutoRefCount_SP__Audio__cEAPDVoiceManager_ *);
        AutoRefCount_SP__Audio__cEAPDVoiceManager_(SP::Audio::cEAPDVoiceManager *);
        AutoRefCount_SP__Audio__cEAPDVoiceManager_();
        ~AutoRefCount_SP__Audio__cEAPDVoiceManager_();
        EA::AutoRefCount_SP__Audio__cEAPDVoiceManager_ * operator=(SP::Audio::cEAPDVoiceManager *);
        SP::Audio::cEAPDVoiceManager * operator*();
        SP::Audio::cEAPDVoiceManager * operator->();
        operator SP::Audio::cEAPDVoiceManager *();
        void Reset();
        void Attach(SP::Audio::cEAPDVoiceManager *);
        SP::Audio::cEAPDVoiceManager * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cEAPDVoiceManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cEAPDVoiceManager_) == 0x4, "EA::AutoRefCount_SP__Audio__cEAPDVoiceManager_ size mismatch vs pre-release PDB");
}
