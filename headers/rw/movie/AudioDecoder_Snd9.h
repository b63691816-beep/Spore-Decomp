#pragma once
namespace rw { namespace movie { class AudioRenderable; }}
#include "rw/movie/IAudioDecoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40f54, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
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
        class AudioDecoder_Snd9 : public rw::movie::IAudioDecoder
        {
        public:
            AudioDecoder_Snd9(const rw::movie::AudioDecoder_Snd9 *);
            AudioDecoder_Snd9(EA::Allocator::ICoreAllocator *);
            virtual ~AudioDecoder_Snd9();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int, unsigned int);
            virtual void Shutdown();
            virtual void SetStreamTapHandle(rw::core::filesys::Stream *, int);
            virtual void Decode(rw::movie::AudioRenderable * *);
            int GetSndStrmHandle();
            int GetSndRequestHandle();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            rw::core::filesys::Stream * mStreamTapHandle;  // 0x8
            int mStreamRequestId;  // 0xc
            void * mStrmTapOverheadBuf;  // 0x10
            int mStrmTapSndstreamHandle;  // 0x14
            int mSndRequestHandle;  // 0x18
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioDecoder_Snd9) == 0x1c, "rw::movie::AudioDecoder_Snd9 size mismatch vs pre-release PDB");
    }
}
