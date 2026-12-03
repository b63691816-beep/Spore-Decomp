#pragma once
// Generated from App1.pdb TPI stream - type_index=0x91d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceCityMusic;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cResourceCityMusic_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cResourceCityMusic * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cResourceCityMusic_(SP::Audio::cResourceCityMusic *, EA::AutoRefCount_SP__Audio__cResourceCityMusic_::NoAddRef);
        AutoRefCount_SP__Audio__cResourceCityMusic_(const EA::AutoRefCount_SP__Audio__cResourceCityMusic_ *);
        AutoRefCount_SP__Audio__cResourceCityMusic_(SP::Audio::cResourceCityMusic *);
        AutoRefCount_SP__Audio__cResourceCityMusic_();
        ~AutoRefCount_SP__Audio__cResourceCityMusic_();
        EA::AutoRefCount_SP__Audio__cResourceCityMusic_ * operator=(SP::Audio::cResourceCityMusic *);
        SP::Audio::cResourceCityMusic * operator*();
        SP::Audio::cResourceCityMusic * operator->();
        operator SP::Audio::cResourceCityMusic *();
        void Reset();
        void Attach(SP::Audio::cResourceCityMusic *);
        SP::Audio::cResourceCityMusic * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cResourceCityMusic * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cResourceCityMusic_) == 0x4, "EA::AutoRefCount_SP__Audio__cResourceCityMusic_ size mismatch vs pre-release PDB");
}
