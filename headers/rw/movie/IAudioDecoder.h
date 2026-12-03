#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace core { namespace filesys { class Stream; }}}
namespace rw { namespace movie { class AudioRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x40ffd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IAudioDecoder
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IAudioDecoder();
            virtual void Init(EA::Allocator::ICoreAllocator *, unsigned int, unsigned int, unsigned int) = 0;
            virtual void Shutdown() = 0;
            virtual void SetStreamTapHandle(rw::core::filesys::Stream *, int) = 0;
            virtual void Decode(rw::movie::AudioRenderable * *) = 0;
            IAudioDecoder(const rw::movie::IAudioDecoder *);
            IAudioDecoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IAudioDecoder) == 0x4, "rw::movie::IAudioDecoder size mismatch vs pre-release PDB");
    }
}
