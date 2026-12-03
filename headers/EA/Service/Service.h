#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Service/IService.h"
#include "EA/Thread/AtomicInt_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x54c3e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Service {
        class Service : public EA::Service::IService
        {
        public:
            Service(const EA::Service::Service *);
            Service(unsigned int);
            virtual ~Service();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 IsInitialized();
            virtual unsigned int GetServiceId();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            unsigned int mServiceId;  // 0x4
            bool8 mbInitialized;  // 0x8
            EA::Thread::AtomicInt_unsigned_int_ mRefCount;  // 0xc
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Service) == 0x10, "EA::Service::Service size mismatch vs pre-release PDB");
    }
}
