#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Service { class IService; }}
#include "EA/Service/IServiceRegistry.h"
#include "EA/AutoRefCount_EA__Service__IService_.h"
#include "EA/Thread/AtomicInt_unsigned_int_.h"
#include "eastl/greater_unsigned_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_EA__Service__IService__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__pair_EA__AutoRefCount_EA__Service__IService__unsigned_int__eastl___557d595a.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__greater_unsigned_int__eastl__allocator_.h"
#include "eastl/pair_EA__AutoRefCount_EA__Service__IService__unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x54c2c, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Service {
        class ServiceRegistry : public EA::Service::IServiceRegistry
        {
        public:
            ServiceRegistry(const EA::Service::ServiceRegistry *);
            ServiceRegistry();
            virtual ~ServiceRegistry();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 AddService(EA::Service::IService *);
            virtual bool8 RemoveService(unsigned int);
            virtual bool8 RemoveService(EA::Service::IService *);
            virtual void * GetService(unsigned int, EA::COM::InterfaceId);
            virtual EA::Service::IService * GetService(unsigned int);
            virtual unsigned int GetServices(EA::Service::IService * *, unsigned int);
            virtual void OnServiceInit(EA::Service::IService *);
            virtual void OnServiceShutdown(EA::Service::IService *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            void synchServiceMaps();
            eastl::map_unsigned_int_EA__AutoRefCount_EA__Service__IService__eastl__less_unsigned_int__eastl__allocator_ mServiceMap;  // 0x4
            eastl::map_unsigned_int_eastl__pair_EA__AutoRefCount_EA__Service__IService__unsigned_int__eastl__less_unsigned_int__eastl__allocator_ mServiceMapToAdd;  // 0x20
            eastl::map_unsigned_int_eastl__pair_EA__AutoRefCount_EA__Service__IService__unsigned_int__eastl__less_unsigned_int__eastl__allocator_ mServiceMapToRemove;  // 0x3c
            eastl::map_unsigned_int_unsigned_int_eastl__greater_unsigned_int__eastl__allocator_ mServiceInitMap;  // 0x58
            bool8 mbShuttingDown;  // 0x74
            EA::Thread::Mutex mMutex;  // 0x78
            EA::Thread::AtomicInt_unsigned_int_ mRefCount;  // 0xa8
            EA::Thread::AtomicInt_unsigned_int_ mServiceInitOrder;  // 0xac
            EA::Thread::AtomicInt_unsigned_int_ mAddRemoveStamp;  // 0xb0
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ServiceRegistry) == 0xb8, "EA::Service::ServiceRegistry size mismatch vs pre-release PDB");
    }
}
