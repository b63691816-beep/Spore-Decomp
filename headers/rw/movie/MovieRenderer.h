#pragma once
namespace rw { namespace movie { class AudioRenderable; }}
namespace rw { namespace movie { class SubtitleRenderable; }}
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x411bc, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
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
        class ISubtitleRenderer;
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
        class MovieRenderer
        {
        public:
        enum MovieRendererState {
                STATE_CREATED = 0,
                STATE_PREPARED = 1,
                STATE_RENDERING = 2,
                STATE_SHUTDOWN = 3,
                STATE_ERROR = 4,
            };
        enum MovieRendererAudioState {
                AUDIOSTATE_CREATED = 0,
                AUDIOSTATE_PREPARED = 1,
                AUDIOSTATE_RENDERING = 2,
                AUDIOSTATE_PAUSED = 3,
                AUDIOSTATE_FINISHED = 4,
                AUDIOSTATE_SHUTDOWN = 5,
                AUDIOSTATE_ERROR = 6,
            };
            MovieRenderer(EA::Allocator::ICoreAllocator *);
            ~MovieRenderer();
            void SetVideoRenderer(rw::movie::IVideoRenderer *);
            void SetAudioRenderer(rw::movie::IAudioRenderer *);
            void SetSubtitleRenderer(rw::movie::ISubtitleRenderer *);
            void SetAudioDecodeCallback(void (__near_c *)(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *), rw::movie::IAudioDecoder *);
            void SetReleaseVideoRenderableCallback(void (__near_c *)(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *), rw::movie::MovieDecoder *);
            static void AudioFinishedFcn(void *);
            void PrepareRenderer(unsigned int, unsigned int, unsigned int, unsigned int);
            float GetVideoAudioDelay();
            void SetVolume(float);
            void Begin();
            void Pause();
            void UnPause();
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
            void Render(rw::movie::VideoRenderable *, rw::movie::SubtitleRenderable *);
            float GetAudioRenderingPosition();
            void Shutdown();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::movie::IVideoRenderer * mVideoRenderer;  // 0x4
            rw::movie::IAudioRenderer * mAudioRenderer;  // 0x8
            rw::movie::ISubtitleRenderer * mSubtitleRenderer;  // 0xc
            void (__near_c *mAudioDecodeCallbackFcn)(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *);  // 0x10
            rw::movie::IAudioDecoder * mAudioDecodeCallbackContext;  // 0x14
            void (__near_c *mAudioFinishedCallbackFcn)(void *);  // 0x18
            void (__near_c *mReleaseVideoRenderableCallbackFcn)(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *);  // 0x1c
            rw::movie::MovieDecoder * mReleaseVideoRenderableCallbackContext;  // 0x20
            float mVideoRenderingDelay;  // 0x24
            float mAudioRenderingDelay;  // 0x28
            float mVideoAudioDelay;  // 0x2c
            float mVolume;  // 0x30
            float mVideoPositionX;  // 0x34
            float mVideoPositionY;  // 0x38
            float mVideoPositionZ;  // 0x3c
            float mVideoScaleX;  // 0x40
            float mVideoScaleY;  // 0x44
            rw::movie::MovieRenderer::MovieRendererAudioState mAudioState;  // 0x48
            rw::movie::MovieRenderer::MovieRendererState mState;  // 0x4c
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MovieRenderer) == 0x50, "rw::movie::MovieRenderer size mismatch vs pre-release PDB");
    }
}
