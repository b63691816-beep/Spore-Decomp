#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17132, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class FixedBufferAllocator
        {
        public:
        class buffer_info
            {
            public:
                int mSignature;  // 0x0
                int mSize;  // 0x4
                int mSizeFree;  // 0x8
                void * mpFirstFree;  // 0xc
            };
        class block_header
            {
            public:
                int mSize;  // 0x0
                EA::Allocator::FixedBufferAllocator::block_header * mpPrev;  // 0x4
            };
        enum Constants {
                kMaxBufferSize = 1073741823,
                kMinAlignment = 4,
            };
            FixedBufferAllocator(const EA::Allocator::FixedBufferAllocator *);
            FixedBufferAllocator(void *, unsigned int, bool8);
            ~FixedBufferAllocator();
            void * Malloc(unsigned int, const unsigned int);
            void Free(void *);
            bool8 IsValid();
            bool8 IsValidPtr(void *);
        protected:
            static const int kBufferSignature;  // static const/member (value not captured)
            static const unsigned int kBufferOverheadBytes;  // static const/member (value not captured)
            static const unsigned int kMallocOverheadBytes;  // static const/member (value not captured)
            EA::Allocator::FixedBufferAllocator::buffer_info * mpBufferInfo;  // 0x0
            bool8 is_buffer_setup();
            void destroy_shared();
            void destroy();
        public:
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FixedBufferAllocator) == 0x4, "EA::Allocator::FixedBufferAllocator size mismatch vs pre-release PDB");
    }
}
