#pragma once
namespace rw { namespace movie { class AudioRenderable; }}
namespace rw { namespace movie { class SubtitleRenderable; }}
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x411db, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Thread {
        class Semaphore;
    }
}
namespace EA {
    namespace Thread {
        class Thread;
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
        class ISubtitleDecoder;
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
        class VideoRenderableManager;
    }
}

namespace rw {
    namespace movie {
        class MovieDecoder
        {
        public:
        enum MovieDecoderState {
                STATE_CREATED = 0,
                STATE_PREPARED = 1,
                STATE_DECODING = 2,
                STATE_FINISHED = 3,
                STATE_SHUTDOWN = 4,
                STATE_ERROR = 5,
            };
            MovieDecoder(const rw::movie::MovieDecoder *);
            MovieDecoder(EA::Allocator::ICoreAllocator *);
            ~MovieDecoder();
            void SetVideoDecoder(rw::movie::IVideoDecoder *);
            void SetAudioDecoder(rw::movie::IAudioDecoder *);
            void SetSubtitleDecoder(rw::movie::ISubtitleDecoder *);
            void SetVideoRenderableOperations(rw::movie::IVideoRenderableOperations *);
            void SetVideoStreamTapHandle(rw::core::filesys::Stream *);
            void SetAudioStreamTapHandle(rw::core::filesys::Stream *, int);
            void SetSubtitleStreamTapHandle(rw::core::filesys::Stream *);
            void SetEventLogger(rw::movie::EventLogger *);
            void PrepareDecoder(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, int, unsigned int, unsigned int);
            void Decode(int, rw::movie::VideoRenderable * *, rw::movie::SubtitleRenderable *);
            static void ReleaseVideoRenderable(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *);
            static void AudioDecodeCallback(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *);
            void Shutdown();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::movie::IVideoDecoder * mVideoDecoder;  // 0x4
            rw::movie::IAudioDecoder * mAudioDecoder;  // 0x8
            rw::movie::ISubtitleDecoder * mSubtitleDecoder;  // 0xc
            rw::movie::IVideoRenderableOperations * mVideoRenderableOperations;  // 0x10
            rw::core::filesys::Stream * mVideoStreamTapHandle;  // 0x14
            rw::core::filesys::Stream * mAudioStreamTapHandle;  // 0x18
            int mAudioStreamRequestId;  // 0x1c
            rw::core::filesys::Stream * mSubtitleStreamTapHandle;  // 0x20
            EA::Thread::Thread * mVideoDecodeThread;  // 0x24
            void * mVideoDecodeThreadMem;  // 0x28
            EA::Thread::Semaphore * mEmptyVideoRenderablesSemaphore;  // 0x2c
            void * mEmptyVideoRenderablesSemaphoreMem;  // 0x30
            static int VideoDecodeThreadFcn(void *);
            rw::movie::VideoRenderableManager * mVideoRenderableManager;  // 0x34
            unsigned int mNumVideoRenderables;  // 0x38
            int mCurFrameNumber;  // 0x3c
            unsigned int mTotalFrames;  // 0x40
            rw::movie::EventLogger * mEventLogger;  // 0x44
            rw::movie::MovieDecoder::MovieDecoderState mState;  // 0x48
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MovieDecoder) == 0x4c, "rw::movie::MovieDecoder size mismatch vs pre-release PDB");
    }
}
