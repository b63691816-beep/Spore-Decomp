#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cMoviePlayInfo; }
namespace SP { class cMovieRecordInfo; }
// Generated from App1.pdb TPI stream - type_index=0x1e081, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIMovieSystem
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cIMovieSystem();
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update(unsigned int) = 0;
        virtual bool8 PlayMovie(const EA::ResourceMan::Key *, const SP::cMoviePlayInfo *) = 0;
        virtual bool8 MovieIsPlaying() = 0;
        virtual void PauseMovie() = 0;
        virtual void ContinueMovie() = 0;
        virtual bool8 StopMovie() = 0;
        virtual bool8 CheckEscape() = 0;
        virtual bool8 RecordMovie(const wchar_t *, const SP::cMovieRecordInfo *) = 0;
        virtual bool8 MovieIsRecording() = 0;
        virtual bool8 StopRecordingMovie() = 0;
        cIMovieSystem(const SP::cIMovieSystem *);
        cIMovieSystem();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIMovieSystem) == 0x4, "SP::cIMovieSystem size mismatch vs pre-release PDB");
}
