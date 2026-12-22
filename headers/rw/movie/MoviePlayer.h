#pragma once
#include "rw/movie/AVIUtils.h"
#include "rw/core/filesys/Stream.h"
#include "rw/movie/StreamerContext.h"
#include "rw/movie/SubtitleRenderable.h"
// Generated from App1.pdb TPI stream - type_index=0x40faa, size=0x248
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class Stream;
        }
    }
}
namespace rw {
    namespace movie {
        class EventLogger;
    }
}
namespace rw {
    namespace movie {
        class IAudioDecoder;
    }
}
namespace rw {
    namespace movie {
        class IAudioRenderer;
    }
}
namespace rw {
    namespace movie {
        class ISubtitleDecoder;
    }
}
namespace rw {
    namespace movie {
        class ISubtitleRenderer;
    }
}
namespace rw {
    namespace movie {
        class IVideoDecoder;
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
        class MovieDecoder;
    }
}
namespace rw {
    namespace movie {
        class MovieRenderer;
    }
}
namespace rw {
    namespace movie {
        class MovieTimer;
    }
}
namespace rw {
    namespace movie {
        class StreamerContext;
    }
}
namespace rw {
    namespace movie {
        class SubtitleRenderable;
    }
}
namespace rw {
    namespace movie {
        class VideoRenderable;
    }
}

namespace rw {
    namespace movie {
        class MoviePlayer
        {
        public:
        enum MoviePlayerState {
                STATE_CREATED = 0,
                STATE_FILESOPENED = 1,
                STATE_PREPARED = 2,
                STATE_PLAYING = 3,
                STATE_PAUSED = 4,
                STATE_FINISHED = 5,
                STATE_SHUTDOWN = 6,
                STATE_ERROR = 7,
            };
            static const int MOVIE_STREAM_BUFFER_SIZE;  // static const/member (value not captured)
            static const int MOVIE_GREEDY_THRESHOLD;  // static const/member (value not captured)
            static const int AUDIO_STREAM_BUFFER_SIZE;  // static const/member (value not captured)
            static const int AUDIO_GREEDY_THRESHOLD;  // static const/member (value not captured)
            static const int SUBTITLE_STREAM_BUFFER_SIZE;  // static const/member (value not captured)
            static const int SUBTITLE_GREEDY_THRESHOLD;  // static const/member (value not captured)
            MoviePlayer(const rw::movie::MoviePlayer *);
            MoviePlayer(EA::Allocator::ICoreAllocator *);
            ~MoviePlayer();
            void SetStreamerParseFunc(rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *));
            void SetStreamerVideoFilterFunc(bool8 (__near_c *)(void *, void *));
            void SetStreamerAudioFilterFunc(bool8 (__near_c *)(void *, void *));
            void SetStreamerSubtitleFilterFunc(bool8 (__near_c *)(void *, void *), void *);
            void SetVideoDecoder(rw::movie::IVideoDecoder *);
            void SetAudioDecoder(rw::movie::IAudioDecoder *);
            void SetSubtitleDecoder(rw::movie::ISubtitleDecoder *);
            void SetVideoRenderer(rw::movie::IVideoRenderer *);
            void SetAudioRenderer(rw::movie::IAudioRenderer *);
            void SetSubtitleRenderer(rw::movie::ISubtitleRenderer *);
            void SetVideoRenderableOperations(rw::movie::IVideoRenderableOperations *);
            void SetDataCallback(void (__near_c *)(void *, unsigned int, void *), void *, bool8 (__near_c *)(void *, void *));
            void EnablePreloadVideoFile();
            void EnablePreloadAudioFile();
            void EnablePreloadSubtitleFile();
            int SetVideoFile(const char *, int64, int64);
            int SetAudioFile(const char *);
            int SetSubtitleFile(const char *);
            void OpenFiles(int, int);
            int GetNumberAudioTracks();
            int SetAudioTrack(int);
            void SetVolume(float);
            float GetVolume();
            unsigned int GetVideoWidth();
            unsigned int GetVideoHeight();
            float GetVideoPlaybackFps();
            unsigned int GetNumVideoFrames();
            void SetVideoPositionX(float);
            void SetVideoPositionY(float);
            void SetVideoPositionZ(float);
            float GetVideoPositionX();
            float GetVideoPositionY();
            float GetVideoPositionZ();
            void SetVideoScaleX(float);
            void SetVideoScaleY(float);
            float GetVideoScaleX();
            float GetVideoScaleY();
            void SetVideoDecodeThreadProcessor(int);
            void SetNumVideoRenderables(unsigned int);
            void SetNumVideoRenderablesToPreDecode(unsigned int);
            unsigned int GetNumVideoRenderablesDecoded();
            void EnableEventLogger();
            bool8 PreparePlayer(bool8);
            bool8 IsFinished();
            bool8 IsTimeForNextFrame();
            void Decode();
            void Render();
            int GetCurrentFrameNumber();
            int GetGoalFrameNumber();
            void Pause();
            void UnPause();
            void Shutdown();
            int GetFileStreamBufferSize();
            int GetFileStreamBufferUsage();
            rw::movie::MoviePlayer::MoviePlayerState GetState();
        private:
            bool8 ParseAVIHeaders(bool8);
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::core::filesys::Stream::ParseReturnValue (__near_c *mStreamerParseFunc)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *);  // 0x4
            bool8 (__near_c *mStreamerVideoFilterFunc)(void *, void *);  // 0x8
            bool8 (__near_c *mStreamerAudioFilterFunc)(void *, void *);  // 0xc
            bool8 (__near_c *mStreamerDataFilterFunc)(void *, void *);  // 0x10
            bool8 (__near_c *mStreamerSubtitleFilterFunc)(void *, void *);  // 0x14
            void * mStreamerSubtitleFilterContext;  // 0x18
            rw::movie::StreamerContext mStreamingContext;  // 0x1c
            rw::movie::StreamerContext mAudioStreamingContext;  // 0x28
            rw::movie::StreamerContext mSubtitleStreamingContext;  // 0x34
            rw::movie::IVideoDecoder * mVideoDecoder;  // 0x40
            rw::movie::IAudioDecoder * mAudioDecoder;  // 0x44
            rw::movie::ISubtitleDecoder * mSubtitleDecoder;  // 0x48
            rw::movie::IVideoRenderer * mVideoRenderer;  // 0x4c
            rw::movie::IAudioRenderer * mAudioRenderer;  // 0x50
            rw::movie::ISubtitleRenderer * mSubtitleRenderer;  // 0x54
            rw::movie::IVideoRenderableOperations * mVideoRenderableOperations;  // 0x58
            void (__near_c *mDataCallbackFunc)(void *, unsigned int, void *);  // 0x5c
            void * mDataCallbackFuncContext;  // 0x60
            const char * mVideoFilePath;  // 0x64
            int64 mVideoFilePathOffset;  // 0x68
            uint64 mVideoFilePathSize;  // 0x70
            const char * mAudioFilePath;  // 0x78
            unsigned int mAudioFilePathSize;  // 0x7c
            const char * mSubtitleFilePath;  // 0x80
            unsigned int mSubtitleFilePathSize;  // 0x84
            bool8 mPreloadVideoFile;  // 0x88
            bool8 mPreloadAudioFile;  // 0x89
            bool8 mPreloadSubtitleFile;  // 0x8a
            int mNumberAudioTracks;  // 0x8c
            int mSelectedAudioTrack;  // 0x90
            float mVolume;  // 0x94
            float mVideoPositionX;  // 0x98
            float mVideoPositionY;  // 0x9c
            float mVideoPositionZ;  // 0xa0
            float mVideoScaleX;  // 0xa4
            float mVideoScaleY;  // 0xa8
            unsigned int mWidth;  // 0xac
            unsigned int mHeight;  // 0xb0
            unsigned int mTotalFrames;  // 0xb4
            rw::movie::VideoRenderable * mCurrentVideoRenderable;  // 0xb8
            rw::movie::SubtitleRenderable mCurrentSubtitleRenderable;  // 0xbc
            float mPlaybackFps;  // 0xf0
            float mVideoRenderingDelay;  // 0xf4
            int mLastRenderedFrame;  // 0xf8
            int mGoalFrame;  // 0xfc
            int mPreviousGoalFrame;  // 0x100
            int mVideoDecodeThreadProcessor;  // 0x104
            unsigned int mNumVideoRenderables;  // 0x108
            rw::movie::MovieDecoder * mMovieDecoder;  // 0x10c
            rw::movie::MovieRenderer * mMovieRenderer;  // 0x110
            rw::movie::MovieTimer * mMovieTimer;  // 0x114
            void * mMovieStreamBuffer;  // 0x118
            rw::core::filesys::Stream * mVideoStream;  // 0x11c
            rw::core::filesys::Stream * mDataStream;  // 0x120
            rw::core::filesys::Stream * mNullStream;  // 0x124
            int mAudioStreamRequestId;  // 0x128
            void * mAudioStreamBuffer;  // 0x12c
            rw::core::filesys::Stream * mAudioStream;  // 0x130
            rw::core::filesys::Stream * mAudioNullStream;  // 0x134
            void * mSubtitleStreamBuffer;  // 0x138
            rw::core::filesys::Stream * mSubtitleStream;  // 0x13c
            rw::core::filesys::Stream * mSubtitleNullStream;  // 0x140
            void * mSubtitlePreloadBuffer;  // 0x144
            void * mAudioPreloadBuffer;  // 0x148
            void * mVideoPreloadBuffer;  // 0x14c
            rw::movie::MoviePlayer::MoviePlayerState mState;  // 0x150
            bool8 mEnableEventLogger;  // 0x154
            rw::movie::EventLogger * mEventLogger;  // 0x158
            bool8 mIsAVIFile;  // 0x15c
            rw::movie::AVIUtils::AVIHeader mAVIHeader;  // 0x160
            rw::movie::AVIUtils::AVIStreamHeader mAVIVidsStreamHeader;  // 0x198
            rw::movie::AVIUtils::AVIStreamHeader mAVIAudsStreamHeader;  // 0x1d0
            rw::movie::AVIUtils::BitmapInfoHeader mAVIBitmapInfoHeader;  // 0x208
            rw::movie::AVIUtils::PCMWaveFormat mAVIPCMWaveFormat;  // 0x230
            int mLastGettable;  // 0x240
            int mAvgDeltaGettable;  // 0x244
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MoviePlayer) == 0x248, "rw::movie::MoviePlayer size mismatch vs pre-release PDB");
    }
}
