#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b898, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cMixMode;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cMixMode_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cMixMode * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cMixMode_(SP::Audio::cMixMode *, EA::AutoRefCount_SP__Audio__cMixMode_::NoAddRef);
        AutoRefCount_SP__Audio__cMixMode_(const EA::AutoRefCount_SP__Audio__cMixMode_ *);
        AutoRefCount_SP__Audio__cMixMode_(SP::Audio::cMixMode *);
        AutoRefCount_SP__Audio__cMixMode_();
        ~AutoRefCount_SP__Audio__cMixMode_();
        EA::AutoRefCount_SP__Audio__cMixMode_ * operator=(SP::Audio::cMixMode *);
        SP::Audio::cMixMode * operator*();
        SP::Audio::cMixMode * operator->();
        operator SP::Audio::cMixMode *();
        void Reset();
        void Attach(SP::Audio::cMixMode *);
        SP::Audio::cMixMode * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cMixMode * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cMixMode_) == 0x4, "EA::AutoRefCount_SP__Audio__cMixMode_ size mismatch vs pre-release PDB");
}
