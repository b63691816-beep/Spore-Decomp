#pragma once
#include "rw/movie/VideoRenderable.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace movie { class MovieDecoder; }}
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x40ea5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IVideoRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IVideoRenderer();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int) = 0;
            virtual unsigned int GetNumberOfVideoBuffers(rw::movie::VideoRenderable::VideoFormat) = 0;
            virtual float GetRenderingDelay() = 0;
            virtual void SetReleaseRenderableCallback(void (__near_c *)(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *), rw::movie::MovieDecoder *) = 0;
            virtual void SetPositionX(float) = 0;
            virtual void SetPositionY(float) = 0;
            virtual void SetPositionZ(float) = 0;
            virtual float GetPositionX() = 0;
            virtual float GetPositionY() = 0;
            virtual float GetPositionZ() = 0;
            virtual void SetScaleX(float) = 0;
            virtual void SetScaleY(float) = 0;
            virtual float GetScaleX() = 0;
            virtual float GetScaleY() = 0;
            virtual void Render(rw::movie::VideoRenderable *) = 0;
            IVideoRenderer(const rw::movie::IVideoRenderer *);
            IVideoRenderer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IVideoRenderer) == 0x4, "rw::movie::IVideoRenderer size mismatch vs pre-release PDB");
    }
}
