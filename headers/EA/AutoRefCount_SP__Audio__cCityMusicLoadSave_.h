#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10de9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicLoadSave;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cCityMusicLoadSave_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cCityMusicLoadSave * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cCityMusicLoadSave_(SP::Audio::cCityMusicLoadSave *, EA::AutoRefCount_SP__Audio__cCityMusicLoadSave_::NoAddRef);
        AutoRefCount_SP__Audio__cCityMusicLoadSave_(const EA::AutoRefCount_SP__Audio__cCityMusicLoadSave_ *);
        AutoRefCount_SP__Audio__cCityMusicLoadSave_(SP::Audio::cCityMusicLoadSave *);
        AutoRefCount_SP__Audio__cCityMusicLoadSave_();
        ~AutoRefCount_SP__Audio__cCityMusicLoadSave_();
        EA::AutoRefCount_SP__Audio__cCityMusicLoadSave_ * operator=(SP::Audio::cCityMusicLoadSave *);
        SP::Audio::cCityMusicLoadSave * operator*();
        SP::Audio::cCityMusicLoadSave * operator->();
        operator SP::Audio::cCityMusicLoadSave *();
        void Reset();
        void Attach(SP::Audio::cCityMusicLoadSave *);
        SP::Audio::cCityMusicLoadSave * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cCityMusicLoadSave * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cCityMusicLoadSave_) == 0x4, "EA::AutoRefCount_SP__Audio__cCityMusicLoadSave_ size mismatch vs pre-release PDB");
}
