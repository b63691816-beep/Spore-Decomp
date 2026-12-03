#pragma once
namespace rw { namespace audio { namespace core { class StackMemoryHandle; }}}
// Generated from App1.pdb TPI stream - type_index=0x5ef85, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class StackAllocator
            {
            public:
                static const int ALLOC_ALIGNMENT_SIZE;  // static const/member (value not captured)
                StackAllocator();
                void Init(void *, void *, rw::audio::core::System *);
                void SetLowerLimit(void *);
                void Alloc(rw::audio::core::StackMemoryHandle *, int);
                void Free(rw::audio::core::StackMemoryHandle *);
            private:
                rw::audio::core::System * mpSystem;  // 0x0
                unsigned int mpUpperLimit;  // 0x4
                unsigned int mpLowerLimit;  // 0x8
                unsigned int mpTop;  // 0xc
            };

            static_assert(sizeof(StackAllocator) == 0x10, "rw::audio::core::StackAllocator size mismatch vs pre-release PDB");
        }
    }
}
