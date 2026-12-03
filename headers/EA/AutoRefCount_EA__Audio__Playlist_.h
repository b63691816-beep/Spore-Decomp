#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa61d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Playlist;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__Playlist_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::Playlist * mpObject;  // 0x0
        AutoRefCount_EA__Audio__Playlist_(EA::Audio::Playlist *, EA::AutoRefCount_EA__Audio__Playlist_::NoAddRef);
        AutoRefCount_EA__Audio__Playlist_(const EA::AutoRefCount_EA__Audio__Playlist_ *);
        AutoRefCount_EA__Audio__Playlist_(EA::Audio::Playlist *);
        AutoRefCount_EA__Audio__Playlist_();
        ~AutoRefCount_EA__Audio__Playlist_();
        EA::AutoRefCount_EA__Audio__Playlist_ * operator=(EA::Audio::Playlist *);
        EA::Audio::Playlist * operator*();
        EA::Audio::Playlist * operator->();
        operator EA::Audio::Playlist *();
        void Reset();
        void Attach(EA::Audio::Playlist *);
        EA::Audio::Playlist * Detach();
        void * * AsPPVoidParam();
        EA::Audio::Playlist * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__Playlist_) == 0x4, "EA::AutoRefCount_EA__Audio__Playlist_ size mismatch vs pre-release PDB");
}
