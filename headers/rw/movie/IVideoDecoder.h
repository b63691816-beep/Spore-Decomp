#pragma once
#include "rw/movie/VideoRenderable.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace core { namespace filesys { class Stream; }}}
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x40e59, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IVideoDecoder
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IVideoDecoder();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int) = 0;
            virtual void Shutdown() = 0;
            virtual rw::movie::VideoRenderable::VideoFormat GetDecodedFormat() = 0;
            virtual void SetStreamTapHandle(rw::core::filesys::Stream *) = 0;
            virtual void Decode(int, rw::movie::VideoRenderable *) = 0;
            virtual int GetCurrentFrameNumber() = 0;
            IVideoDecoder(const rw::movie::IVideoDecoder *);
            IVideoDecoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IVideoDecoder) == 0x4, "rw::movie::IVideoDecoder size mismatch vs pre-release PDB");
    }
}
