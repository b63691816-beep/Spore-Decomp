#pragma once
#include "EA/IO/FileStream.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cMoviePlayInfo.h"
#include "SP/cMovieRecordInfo.h"
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "SP/cIMovieSystem.h"
#include "EA/AutoRefCount_SP__cMovieLetterbox_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/list_void___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x325df, size=0x338
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}
namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace SP {
    class cMaterial;
}
namespace SP {
    class cMoviePlayInfo;
}
namespace SP {
    class cMovieRecordInfo;
}
namespace SP {
    class cRenderTargetRectID;
}
namespace rw {
    namespace movie {
        class IAudioDecoder;
    }
}
namespace rw {
    namespace movie {
        class IAudioEncoder;
    }
}
namespace rw {
    namespace movie {
        class IAudioRenderer;
    }
}
namespace rw {
    namespace movie {
        class IVideoDecoder;
    }
}
namespace rw {
    namespace movie {
        class IVideoEncoder;
    }
}
namespace rw {
    namespace movie {
        class IVideoRenderableOperations;
    }
}
namespace rw {
    namespace movie {
        class IVideoRenderer;
    }
}
namespace rw {
    namespace movie {
        class MovieEncoder_Avi;
    }
}
namespace rw {
    namespace movie {
        class MoviePlayer;
    }
}

namespace SP {
    class cMovieSystem : public SP::cIMovieSystem, public SP::cILayer
    {
    public:
        cMovieSystem();
        virtual ~cMovieSystem();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual void Update(unsigned int);
        virtual bool8 PlayMovie(const EA::ResourceMan::Key *, const SP::cMoviePlayInfo *);
        virtual bool8 MovieIsPlaying();
        virtual void PauseMovie();
        virtual void ContinueMovie();
        virtual bool8 StopMovie();
        virtual bool8 CheckEscape();
        virtual bool8 RecordMovie(const wchar_t *, const SP::cMovieRecordInfo *);
        virtual bool8 MovieIsRecording();
        virtual bool8 StopRecordingMovie();
        virtual void HandleReadyPacket(void *);
    protected:
        int RecordFrames(int);
        rw::movie::IVideoDecoder * mVideoDecoder;  // 0x8
        rw::movie::IVideoRenderer * mVideoRenderer;  // 0xc
        rw::movie::IVideoRenderableOperations * mVideoRenderableOperations;  // 0x10
        rw::movie::IAudioDecoder * mAudioDecoder;  // 0x14
        rw::movie::IAudioRenderer * mAudioRenderer;  // 0x18
        SP::cMaterial * mMaterials[4];  // 0x1c  (was [16] in PDB dump: dim was bytes, sizeof(SP::cMaterial *)=4)
        rw::movie::MoviePlayer * mPlayer;  // 0x2c
        SP::cMoviePlayInfo mPlayInfo;  // 0x30
        eastl::basic_string_char_eastl__allocator_ mPlayPath;  // 0x48
        EA::Stopwatch mPlayTimer;  // 0x58
        rw::movie::IVideoEncoder * mVideoEncoder;  // 0x70
        rw::movie::IAudioEncoder * mAudioEncoder;  // 0x74
        EA::Thread::Mutex mRecordMutex;  // 0x78
        bool8 mRecording;  // 0xa8
        rw::movie::MovieEncoder_Avi * mRecorder;  // 0xac
        SP::cMovieRecordInfo mRecordInfo;  // 0xb0
        EA::IO::FileStream mRecordStream;  // 0xc8
        int mCapturedFrames;  // 0x2f0
        int mRecordedFrames;  // 0x2f4
        SP::cRenderTargetRectID mFrameRT;  // 0x2f8
        unsigned char * mFramePixels;  // 0x300
        EA::Stopwatch mRecordTimer;  // 0x308
        float mInterFrameTime;  // 0x320
        EA::AutoRefCount_SP__cMovieLetterbox_ mLetterbox;  // 0x324
        eastl::list_void___eastl__allocator_ mAudioPackets;  // 0x328
        unsigned int mAudioOutputSampleRate;  // 0x334
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMovieSystem) == 0x338, "SP::cMovieSystem size mismatch vs pre-release PDB");
}
