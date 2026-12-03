#pragma once
#include "rw/movie/VideoRenderable.h"
namespace rw { namespace movie { class VideoRenderable; }}
#include "rw/movie/IVideoDecoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40fd3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
class PB_INSTANCE;
namespace rw {
    namespace core {
        namespace filesys {
            class Stream;
        }
    }
}

namespace rw {
    namespace movie {
        class VideoDecoder_Vp6 : public rw::movie::IVideoDecoder
        {
        public:
            VideoDecoder_Vp6(const rw::movie::VideoDecoder_Vp6 *);
            VideoDecoder_Vp6(rw::movie::VideoRenderable::VideoFormat);
            virtual ~VideoDecoder_Vp6();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
            virtual void Shutdown();
            virtual rw::movie::VideoRenderable::VideoFormat GetDecodedFormat();
            virtual void SetStreamTapHandle(rw::core::filesys::Stream *);
            virtual void Decode(int, rw::movie::VideoRenderable *);
            virtual int GetCurrentFrameNumber();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            rw::core::filesys::Stream * mStreamTapHandle;  // 0x8
            int mFrameNumber;  // 0xc
            unsigned int mWidth;  // 0x10
            unsigned int mHeight;  // 0x14
            PB_INSTANCE * mVp6Instance;  // 0x18
            rw::movie::VideoRenderable::VideoFormat mDecodedFormat;  // 0x1c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoDecoder_Vp6) == 0x20, "rw::movie::VideoDecoder_Vp6 size mismatch vs pre-release PDB");
    }
}
