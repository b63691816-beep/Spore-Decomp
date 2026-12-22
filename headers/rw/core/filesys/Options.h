#pragma once
namespace rw { namespace core { namespace debug { class Channel; }}}
// Generated from App1.pdb TPI stream - type_index=0x5edad, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class Options
            {
            public:
                Options(rw::core::debug::Channel *, EA::Allocator::ICoreAllocator *, unsigned int, unsigned int);
                Options(rw::core::debug::Channel *, EA::Allocator::ICoreAllocator *);
                Options(EA::Allocator::ICoreAllocator *);
                unsigned int mMaxSearchLocations;  // 0x0
                unsigned int mMaxSearchPathLength;  // 0x4
                EA::Allocator::ICoreAllocator * mAllocator;  // 0x8
            };

            static_assert(sizeof(Options) == 0xc, "rw::core::filesys::Options size mismatch vs pre-release PDB");
        }
    }
}
