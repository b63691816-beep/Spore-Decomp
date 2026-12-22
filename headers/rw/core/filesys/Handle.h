#pragma once
#include "rw/core/filesys/detail/ListNodeS.h"
// Generated from App1.pdb TPI stream - type_index=0x5f472, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class Device;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class DeviceDriver;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class Handle;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class Handle : public rw::core::filesys::detail::ListNodeS
            {
            public:
                Handle(const char *, unsigned int, rw::core::filesys::Device *);
                ~Handle();
                static void * operator new(size_t);
                static void operator delete(void *);
                rw::core::filesys::Handle * mpParentFile;  // 0x4
                void * mDevFileHandle;  // 0x8
                rw::core::filesys::Device * mDevice;  // 0xc
                rw::core::filesys::DeviceDriver * mDriver;  // 0x10
                uint64 mLength;  // 0x18
                uint64 mOffset;  // 0x20
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Handle) == 0x28, "rw::core::filesys::Handle size mismatch vs pre-release PDB");
        }
    }
}
