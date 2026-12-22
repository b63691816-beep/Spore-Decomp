#pragma once
namespace rw { namespace core { namespace filesys { class DeviceDriver; }}}
namespace rw { namespace core { namespace filesys { class Handle; }}}
#include "rw/core/filesys/DeviceDriver.h"
// Generated from App1.pdb TPI stream - type_index=0x5f503, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class PCFileDeviceDriver : public rw::core::filesys::DeviceDriver
            {
            public:
                PCFileDeviceDriver(const rw::core::filesys::PCFileDeviceDriver *);
                PCFileDeviceDriver(const char *);
                virtual ~PCFileDeviceDriver();
                virtual void * Open(const char *, unsigned int, rw::core::filesys::Handle * *);
                virtual void Close(void *);
                virtual unsigned int Read(void *, void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
                virtual unsigned int Write(void *, const void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
                virtual uint64 Seek(void *, uint64, int, rw::core::filesys::DeviceDriver *, void *);
                virtual uint64 GetSize(void *);
                virtual bool8 Resize(void *, uint64);
                virtual bool8 Delete(const char *);
                virtual bool8 Move(const char *, const char *);
                virtual void * FindBegin(const char *, rw::core::filesys::DeviceDriver::FindData *);
                virtual bool8 FindNext(void *, rw::core::filesys::DeviceDriver::FindData *);
                virtual bool8 FindEnd(void *);
                virtual bool8 DirectoryCreate(const char *);
                virtual bool8 DirectoryRemove(const char *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PCFileDeviceDriver) == 0x14, "rw::core::filesys::PCFileDeviceDriver size mismatch vs pre-release PDB");
        }
    }
}
