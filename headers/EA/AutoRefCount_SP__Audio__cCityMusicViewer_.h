#pragma once
// Generated from App1.pdb TPI stream - type_index=0xfa71, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicViewer;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cCityMusicViewer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cCityMusicViewer * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cCityMusicViewer_(SP::Audio::cCityMusicViewer *, EA::AutoRefCount_SP__Audio__cCityMusicViewer_::NoAddRef);
        AutoRefCount_SP__Audio__cCityMusicViewer_(const EA::AutoRefCount_SP__Audio__cCityMusicViewer_ *);
        AutoRefCount_SP__Audio__cCityMusicViewer_(SP::Audio::cCityMusicViewer *);
        AutoRefCount_SP__Audio__cCityMusicViewer_();
        ~AutoRefCount_SP__Audio__cCityMusicViewer_();
        EA::AutoRefCount_SP__Audio__cCityMusicViewer_ * operator=(SP::Audio::cCityMusicViewer *);
        SP::Audio::cCityMusicViewer * operator*();
        SP::Audio::cCityMusicViewer * operator->();
        operator SP::Audio::cCityMusicViewer *();
        void Reset();
        void Attach(SP::Audio::cCityMusicViewer *);
        SP::Audio::cCityMusicViewer * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cCityMusicViewer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cCityMusicViewer_) == 0x4, "EA::AutoRefCount_SP__Audio__cCityMusicViewer_ size mismatch vs pre-release PDB");
}
