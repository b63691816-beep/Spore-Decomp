#pragma once
#include "rw/movie/VideoRenderable.h"
namespace rw { namespace movie { class VideoRenderable; }}
#include "rw/movie/IVideoRenderableOperations.h"
// Generated from App1.pdb TPI stream - type_index=0x40ff0, size=0xc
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
    namespace movie {
        class VideoRenderableOperations_Rw4 : public rw::movie::IVideoRenderableOperations
        {
        public:
            VideoRenderableOperations_Rw4(const rw::movie::VideoRenderableOperations_Rw4 *);
            VideoRenderableOperations_Rw4();
            virtual ~VideoRenderableOperations_Rw4();
            virtual void Prepare(rw::movie::VideoRenderable *, unsigned int, unsigned int, rw::movie::VideoRenderable::VideoFormat, unsigned int);
            virtual void Release(rw::movie::VideoRenderable *);
            virtual void PreModify(rw::movie::VideoRenderable *);
            virtual void PostModify(rw::movie::VideoRenderable *);
            virtual void Init(EA::Allocator::ICoreAllocator *);
            virtual void Shutdown();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            rw::IResourceAllocator * mResourceAllocator;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoRenderableOperations_Rw4) == 0xc, "rw::movie::VideoRenderableOperations_Rw4 size mismatch vs pre-release PDB");
    }
}
