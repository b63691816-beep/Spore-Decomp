#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf5c7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cPlayerCityMusic;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cPlayerCityMusic_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cPlayerCityMusic * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cPlayerCityMusic_(SP::Audio::cPlayerCityMusic *, EA::AutoRefCount_SP__Audio__cPlayerCityMusic_::NoAddRef);
        AutoRefCount_SP__Audio__cPlayerCityMusic_(const EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ *);
        AutoRefCount_SP__Audio__cPlayerCityMusic_(SP::Audio::cPlayerCityMusic *);
        AutoRefCount_SP__Audio__cPlayerCityMusic_();
        ~AutoRefCount_SP__Audio__cPlayerCityMusic_();
        EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ * operator=(SP::Audio::cPlayerCityMusic *);
        SP::Audio::cPlayerCityMusic * operator*();
        SP::Audio::cPlayerCityMusic * operator->();
        operator SP::Audio::cPlayerCityMusic *();
        void Reset();
        void Attach(SP::Audio::cPlayerCityMusic *);
        SP::Audio::cPlayerCityMusic * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cPlayerCityMusic * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cPlayerCityMusic_) == 0x4, "EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ size mismatch vs pre-release PDB");
}
