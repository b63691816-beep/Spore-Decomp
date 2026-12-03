#pragma once
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class System; }}}
namespace rw { namespace audio { namespace core { class Voice; }}}
namespace rw { namespace movie { class AudioRenderable; }}
#include "rw/movie/IAudioRenderer.h"
// Generated from App1.pdb TPI stream - type_index=0x40fc2, size=0x24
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
        class AudioRenderer_Snd9 : public rw::movie::IAudioRenderer
        {
        public:
            static bool8 Start(rw::audio::core::System * *, rw::audio::core::Voice * *, rw::audio::core::PlugIn * *, EA::Allocator::ICoreAllocator *);
            static void Stop2();  // was `static void Stop()` in the PDB dump - collides with the virtual `Stop()` override below (inherited from IAudioRenderer); renamed per the known "static incorrectly dumped instead of instance override" bug pattern. The real static overload `Stop(System*, Voice*)` is unaffected.
            static void Stop(rw::audio::core::System *, rw::audio::core::Voice *);
            AudioRenderer_Snd9(const rw::movie::AudioRenderer_Snd9 *);
            AudioRenderer_Snd9();
            virtual ~AudioRenderer_Snd9();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
            virtual float GetRenderingDelay();
            virtual float GetRenderingPosition();
            virtual void SetAudioDecodeCallback(void (__near_c *)(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *), rw::movie::IAudioDecoder *);
            virtual void SetAudioFinishedCallback(void (__near_c *)(void *), void *);
            virtual void SetVolume(float);
            virtual float GetVolume();
            virtual void Begin();
            virtual void Pause();
            virtual void UnPause();
            void SetSndHandles();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            int mSndStrmHandle;  // 0x8
            int mSndRequestHandle;  // 0xc
            void (__near_c *mAudioDecodeCallbackFunc)(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *);  // 0x10
            rw::movie::IAudioDecoder * mAudioDecodeCallbackFuncContext;  // 0x14
            void (__near_c *mAudioFinishedCallbackFunc)(void *);  // 0x18
            void * mAudioFinishedCallbackFuncContext;  // 0x1c
            float mVolume;  // 0x20
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioRenderer_Snd9) == 0x24, "rw::movie::AudioRenderer_Snd9 size mismatch vs pre-release PDB");
    }
}
