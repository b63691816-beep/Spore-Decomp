#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf641, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicNoteEditor;
    }
}

namespace EA {
    class AutoRefCount_SP__Audio__cCityMusicNoteEditor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Audio::cCityMusicNoteEditor * mpObject;  // 0x0
        AutoRefCount_SP__Audio__cCityMusicNoteEditor_(SP::Audio::cCityMusicNoteEditor *, EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_::NoAddRef);
        AutoRefCount_SP__Audio__cCityMusicNoteEditor_(const EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_ *);
        AutoRefCount_SP__Audio__cCityMusicNoteEditor_(SP::Audio::cCityMusicNoteEditor *);
        AutoRefCount_SP__Audio__cCityMusicNoteEditor_();
        ~AutoRefCount_SP__Audio__cCityMusicNoteEditor_();
        EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_ * operator=(SP::Audio::cCityMusicNoteEditor *);
        SP::Audio::cCityMusicNoteEditor * operator*();
        SP::Audio::cCityMusicNoteEditor * operator->();
        operator SP::Audio::cCityMusicNoteEditor *();
        void Reset();
        void Attach(SP::Audio::cCityMusicNoteEditor *);
        SP::Audio::cCityMusicNoteEditor * Detach();
        void * * AsPPVoidParam();
        SP::Audio::cCityMusicNoteEditor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Audio__cCityMusicNoteEditor_) == 0x4, "EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_ size mismatch vs pre-release PDB");
}
