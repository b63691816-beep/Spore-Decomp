#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7fbc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cICityMusic;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cICityMusic_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cICityMusic * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cICityMusic_(SP::Audio::cICityMusic *, EA::AutoRefCount_SP__Audio__cICityMusic_::NoAddRef);
        AutoRefCount_SP__Audio__cICityMusic_(const EA::AutoRefCount_SP__Audio__cICityMusic_ *);
        AutoRefCount_SP__Audio__cICityMusic_(SP::Audio::cICityMusic *);
        AutoRefCount_SP__Audio__cICityMusic_();
        ~AutoRefCount_SP__Audio__cICityMusic_();
        EA::AutoRefCount_SP__Audio__cICityMusic_ * operator=(SP::Audio::cICityMusic *);
        SP::Audio::cICityMusic * operator*();
        SP::Audio::cICityMusic * operator->();
        operator SP::Audio::cICityMusic *();
        void Reset();
        void Attach(SP::Audio::cICityMusic *);
        SP::Audio::cICityMusic * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cICityMusic * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cICityMusic_) == 0x4, "EA::AutoRefCount_SP__Audio__cICityMusic_ size mismatch vs pre-release PDB");
}
