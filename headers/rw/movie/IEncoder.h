#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
// Generated from App1.pdb TPI stream - type_index=0x40eb2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class IEncoder
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IEncoder();
            virtual void Init(EA::Allocator::ICoreAllocator *) = 0;
            virtual void Shutdown() = 0;
            virtual void BeginEncoding() = 0;
            virtual void EndEncoding() = 0;
            virtual void SetEncodingErrorCallback(void (__near_c *)(char *, void *), void *) = 0;
            typedef void (*__fptr_ret1_GetEncodingErrorCallback)(char *, void *);
            virtual __fptr_ret1_GetEncodingErrorCallback GetEncodingErrorCallback() = 0;
            IEncoder(const rw::movie::IEncoder *);
            IEncoder();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IEncoder) == 0x4, "rw::movie::IEncoder size mismatch vs pre-release PDB");
    }
}
