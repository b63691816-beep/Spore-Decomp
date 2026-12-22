#pragma once
#include "rw/movie/VideoRenderable.h"
#include "rw/graphics/Raster.h"
#include "rw/Resource.h"
namespace rw { namespace movie { class VideoRenderable; }}
#include "rw/movie/IVideoRenderer.h"
// Generated from App1.pdb TPI stream - type_index=0x41069, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace rw {
    class IResourceAllocator;
}
namespace rw {
    class Resource;
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}
namespace rw {
    namespace movie {
        class MovieDecoder;
    }
}

namespace rw {
    namespace movie {
        class VideoRenderer_Rw4 : public rw::movie::IVideoRenderer
        {
        public:
            VideoRenderer_Rw4(const rw::movie::VideoRenderer_Rw4 *);
            VideoRenderer_Rw4();
            virtual ~VideoRenderer_Rw4();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
            virtual unsigned int GetNumberOfVideoBuffers(rw::movie::VideoRenderable::VideoFormat);
            virtual float GetRenderingDelay();
            virtual void SetReleaseRenderableCallback(void (__near_c *)(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *), rw::movie::MovieDecoder *);
            void SetCompiledState(rw::graphics::CompiledState *);
            virtual void SetPositionX(float);
            virtual void SetPositionY(float);
            virtual void SetPositionZ(float);
            virtual float GetPositionX();
            virtual float GetPositionY();
            virtual float GetPositionZ();
            virtual void SetScaleX(float);
            virtual void SetScaleY(float);
            virtual float GetScaleX();
            virtual float GetScaleY();
            virtual void Render(rw::movie::VideoRenderable *);
        private:
            bool8 ConvertRenderableToRaster(rw::movie::VideoRenderable *);
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            rw::IResourceAllocator * mResourceAllocator;  // 0x8
            rw::graphics::CompiledState * mIMCompiledState;  // 0xc
            rw::graphics::Raster * mTextureRaster;  // 0x10
            rw::Resource mRasterResource;  // 0x14
            void (__near_c *mReleaseFunc)(rw::movie::VideoRenderable *, rw::movie::MovieDecoder *);  // 0x24
            rw::movie::MovieDecoder * mReleaseFuncContext;  // 0x28
            float mPositionX;  // 0x2c
            float mPositionY;  // 0x30
            float mPositionZ;  // 0x34
            float mScaleX;  // 0x38
            float mScaleY;  // 0x3c
            unsigned int mWidth;  // 0x40
            unsigned int mHeight;  // 0x44
            unsigned short mTextureWidth;  // 0x48
            unsigned short mTextureHeight;  // 0x4a
            bool8 mRequiresPow2Textures;  // 0x4c
            rw::graphics::Raster::Format mTextureFormat;  // 0x50
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoRenderer_Rw4) == 0x54, "rw::movie::VideoRenderer_Rw4 size mismatch vs pre-release PDB");
    }
}
