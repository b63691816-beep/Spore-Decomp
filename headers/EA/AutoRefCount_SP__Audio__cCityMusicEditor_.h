#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13bea, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicEditor;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cCityMusicEditor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cCityMusicEditor * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cCityMusicEditor_(SP::Audio::cCityMusicEditor *, EA::AutoRefCount_SP__Audio__cCityMusicEditor_::NoAddRef);
        AutoRefCount_SP__Audio__cCityMusicEditor_(const EA::AutoRefCount_SP__Audio__cCityMusicEditor_ *);
        AutoRefCount_SP__Audio__cCityMusicEditor_(SP::Audio::cCityMusicEditor *);
        AutoRefCount_SP__Audio__cCityMusicEditor_();
        ~AutoRefCount_SP__Audio__cCityMusicEditor_();
        EA::AutoRefCount_SP__Audio__cCityMusicEditor_ * operator=(SP::Audio::cCityMusicEditor *);
        SP::Audio::cCityMusicEditor * operator*();
        SP::Audio::cCityMusicEditor * operator->();
        operator SP::Audio::cCityMusicEditor *();
        void Reset();
        void Attach(SP::Audio::cCityMusicEditor *);
        SP::Audio::cCityMusicEditor * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cCityMusicEditor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cCityMusicEditor_) == 0x4, "EA::AutoRefCount_SP__Audio__cCityMusicEditor_ size mismatch vs pre-release PDB");
}
