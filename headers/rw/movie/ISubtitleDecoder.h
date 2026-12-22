#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace rw { namespace core { namespace filesys { class Stream; }}}
namespace rw { namespace movie { class SubtitleRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x40fe2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class ISubtitleDecoder
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ISubtitleDecoder();
            virtual void Init(EA::Allocator::ICoreAllocator *) = 0;
            virtual void Shutdown() = 0;
            virtual void SetStreamTapHandle(rw::core::filesys::Stream *) = 0;
            virtual void Decode(int, rw::movie::SubtitleRenderable *) = 0;
            ISubtitleDecoder(const rw::movie::ISubtitleDecoder *);
            ISubtitleDecoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ISubtitleDecoder) == 0x4, "rw::movie::ISubtitleDecoder size mismatch vs pre-release PDB");
    }
}
