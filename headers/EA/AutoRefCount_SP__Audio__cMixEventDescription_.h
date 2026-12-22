#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b79d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cMixEventDescription;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cMixEventDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cMixEventDescription * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cMixEventDescription_(SP::Audio::cMixEventDescription *, EA::AutoRefCount_SP__Audio__cMixEventDescription_::NoAddRef);
        AutoRefCount_SP__Audio__cMixEventDescription_(const EA::AutoRefCount_SP__Audio__cMixEventDescription_ *);
        AutoRefCount_SP__Audio__cMixEventDescription_(SP::Audio::cMixEventDescription *);
        AutoRefCount_SP__Audio__cMixEventDescription_();
        ~AutoRefCount_SP__Audio__cMixEventDescription_();
        EA::AutoRefCount_SP__Audio__cMixEventDescription_ * operator=(SP::Audio::cMixEventDescription *);
        SP::Audio::cMixEventDescription * operator*();
        SP::Audio::cMixEventDescription * operator->();
        operator SP::Audio::cMixEventDescription *();
        void Reset();
        void Attach(SP::Audio::cMixEventDescription *);
        SP::Audio::cMixEventDescription * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cMixEventDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cMixEventDescription_) == 0x4, "EA::AutoRefCount_SP__Audio__cMixEventDescription_ size mismatch vs pre-release PDB");
}
