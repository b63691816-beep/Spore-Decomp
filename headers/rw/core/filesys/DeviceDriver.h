#pragma once
namespace rw { namespace core { namespace filesys { class Handle; }}}
// Generated from App1.pdb TPI stream - type_index=0x98cf, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class DeviceDriver
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum SeekWhence {
                    FSEEK_BEGIN = 0,
                    FSEEK_CURRENT = 1,
                    FSEEK_END = 2,
                };
        class FindData
                {
                public:
                    unsigned int mFlags;  // 0x0
                    uint64 mCreationTime;  // 0x8
                    uint64 mAccessTime;  // 0x10
                    uint64 mModificationTime;  // 0x18
                    uint64 mSize;  // 0x20
                    char mName[256];  // 0x28
                };
                DeviceDriver(const rw::core::filesys::DeviceDriver *);
                DeviceDriver(const char *);
                virtual ~DeviceDriver();
                virtual bool8 Init();
                virtual void Restore();
                virtual void * Open(const char *, unsigned int, rw::core::filesys::Handle * *) = 0;
                virtual void Close(void *) = 0;
                virtual unsigned int Read(void *, void *, unsigned int, rw::core::filesys::DeviceDriver *, void *) = 0;
                virtual unsigned int Write(void *, const void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
                virtual uint64 Seek(void *, uint64, int, rw::core::filesys::DeviceDriver *, void *) = 0;
                virtual uint64 GetSize(void *) = 0;
                virtual bool8 Resize(void *, uint64);
                virtual uint64 QueryLocation(void *);
                virtual unsigned int GetMaxReadSize();
                virtual bool8 Delete(const char *);
                virtual bool8 Move(const char *, const char *);
                virtual void * FindBegin(const char *, rw::core::filesys::DeviceDriver::FindData *);
                virtual bool8 FindNext(void *, rw::core::filesys::DeviceDriver::FindData *);
                virtual bool8 FindEnd(void *);
                virtual bool8 DirectoryCreate(const char *);
                virtual bool8 DirectoryRemove(const char *);
                const char * GetName();
            protected:
                char mDeviceName[16];  // 0x4
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DeviceDriver) == 0x14, "rw::core::filesys::DeviceDriver size mismatch vs pre-release PDB");
        }
    }
}
