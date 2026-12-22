#pragma once
// Generated from App1.pdb TPI stream - type_index=0xeea7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cAmbienceLayer;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cAmbienceLayer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cAmbienceLayer * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cAmbienceLayer_(SP::Audio::cAmbienceLayer *, EA::AutoRefCount_SP__Audio__cAmbienceLayer_::NoAddRef);
        AutoRefCount_SP__Audio__cAmbienceLayer_(const EA::AutoRefCount_SP__Audio__cAmbienceLayer_ *);
        AutoRefCount_SP__Audio__cAmbienceLayer_(SP::Audio::cAmbienceLayer *);
        AutoRefCount_SP__Audio__cAmbienceLayer_();
        ~AutoRefCount_SP__Audio__cAmbienceLayer_();
        EA::AutoRefCount_SP__Audio__cAmbienceLayer_ * operator=(SP::Audio::cAmbienceLayer *);
        SP::Audio::cAmbienceLayer * operator*();
        SP::Audio::cAmbienceLayer * operator->();
        operator SP::Audio::cAmbienceLayer *();
        void Reset();
        void Attach(SP::Audio::cAmbienceLayer *);
        SP::Audio::cAmbienceLayer * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cAmbienceLayer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cAmbienceLayer_) == 0x4, "EA::AutoRefCount_SP__Audio__cAmbienceLayer_ size mismatch vs pre-release PDB");
}
