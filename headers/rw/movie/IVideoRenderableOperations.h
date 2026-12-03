#pragma once
#include "rw/movie/VideoRenderable.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x40ee3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IVideoRenderableOperations
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IVideoRenderableOperations();
            virtual void Prepare(rw::movie::VideoRenderable *, unsigned int, unsigned int, rw::movie::VideoRenderable::VideoFormat, unsigned int) = 0;
            virtual void Init(EA::Allocator::ICoreAllocator *) = 0;
            virtual void Shutdown() = 0;
            virtual void Release(rw::movie::VideoRenderable *) = 0;
            virtual void PreModify(rw::movie::VideoRenderable *) = 0;
            virtual void PostModify(rw::movie::VideoRenderable *) = 0;
            IVideoRenderableOperations(const rw::movie::IVideoRenderableOperations *);
            IVideoRenderableOperations();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IVideoRenderableOperations) == 0x4, "rw::movie::IVideoRenderableOperations size mismatch vs pre-release PDB");
    }
}
