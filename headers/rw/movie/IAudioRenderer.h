#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace movie { class AudioRenderable; }}
namespace rw { namespace movie { class IAudioDecoder; }}
// Generated from App1.pdb TPI stream - type_index=0x40f08, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IAudioRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IAudioRenderer();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int) = 0;
            virtual float GetRenderingDelay() = 0;
            virtual float GetRenderingPosition() = 0;
            virtual void SetAudioDecodeCallback(void (__near_c *)(rw::movie::AudioRenderable * *, rw::movie::IAudioDecoder *), rw::movie::IAudioDecoder *) = 0;
            virtual void SetAudioFinishedCallback(void (__near_c *)(void *), void *) = 0;
            virtual void SetVolume(float) = 0;
            virtual float GetVolume() = 0;
            virtual void Begin() = 0;
            virtual void Pause() = 0;
            virtual void UnPause() = 0;
            virtual void Stop() = 0;
            IAudioRenderer(const rw::movie::IAudioRenderer *);
            IAudioRenderer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAudioRenderer) == 0x4, "rw::movie::IAudioRenderer size mismatch vs pre-release PDB");
    }
}
