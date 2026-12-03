#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41391, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator;
}
namespace rw {
    namespace core {
        namespace debug {
            class Channel;
        }
    }
}

namespace rw {
    namespace core {
        namespace controller {
            class Options
            {
            public:
                Options(rw::core::debug::Channel *, rw::IResourceAllocator *);
                Options();
                rw::core::debug::Channel * mPrintChannel;  // 0x0
                rw::IResourceAllocator * mAllocator;  // 0x4
            };

            static_assert(sizeof(Options) == 0x8, "rw::core::controller::Options size mismatch vs pre-release PDB");
        }
    }
}
