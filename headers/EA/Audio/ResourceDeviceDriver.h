#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace rw { namespace core { namespace filesys { class DeviceDriver; }}}
namespace rw { namespace core { namespace filesys { class Handle; }}}
#include "rw/core/filesys/DeviceDriver.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_.h"
// Generated from App1.pdb TPI stream - type_index=0x991f, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Audio {
        class ResourceDeviceDriver : public rw::core::filesys::DeviceDriver
        {
        public:
            ResourceDeviceDriver();
            virtual bool8 Init();
            virtual void Restore();
            virtual void * Open(const char *, unsigned int, rw::core::filesys::Handle * *);
            virtual void Close(void *);
            virtual unsigned int Read(void *, void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
            virtual unsigned int Write(void *, const void *, unsigned int, rw::core::filesys::DeviceDriver *, void *);
            virtual uint64 Seek(void *, uint64, int, rw::core::filesys::DeviceDriver *, void *);
            virtual uint64 GetSize(void *);
            virtual bool8 Resize(void *, uint64);
            virtual uint64 QueryLocation(void *);
            virtual unsigned int GetMaxReadSize();
            static bool8 KeyToText(const EA::ResourceMan::Key *, char *, unsigned int *);
            static bool8 TextToKey(const char *, EA::ResourceMan::Key *);
        protected:
            void RemoveHandle(void *);
            EA::ResourceMan::Record * HandleToRecord(void *);
            void * RecordToHandle(EA::ResourceMan::Record *);
            eastl::vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ mRecordContainer;  // 0x14
            EA::Thread::Mutex mMutex;  // 0x28
        public:
            virtual ~ResourceDeviceDriver();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceDeviceDriver) == 0x58, "EA::Audio::ResourceDeviceDriver size mismatch vs pre-release PDB");
    }
}
