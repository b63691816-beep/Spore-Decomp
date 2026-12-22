#pragma once
namespace rw { namespace core { namespace filesys { class DeviceDriver; }}}
namespace rw { namespace core { namespace filesys { class Handle; }}}
#include "rw/core/filesys/DeviceDriver.h"
// Generated from App1.pdb TPI stream - type_index=0x5f411, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class NullFileDriver : public rw::core::filesys::DeviceDriver
            {
            public:
                NullFileDriver(const rw::core::filesys::NullFileDriver *);
                NullFileDriver(const char *);
                virtual ~NullFileDriver();
                virtual void * Open(const char *, unsigned int, rw::core::filesys::Handle * *);
                virtual void Close(void *);
                virtual unsigned int Read(void *, void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
                virtual uint64 Seek(void *, uint64, int, rw::core::filesys::DeviceDriver *, void *);
                virtual uint64 GetSize(void *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(NullFileDriver) == 0x14, "rw::core::filesys::NullFileDriver size mismatch vs pre-release PDB");
        }
    }
}
