#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Service { class IService; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x54c11, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Service {
        class IServiceRegistry : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual bool8 AddService(EA::Service::IService *) = 0;
            virtual bool8 RemoveService(unsigned int) = 0;
            virtual bool8 RemoveService(EA::Service::IService *) = 0;
            virtual void * GetService(unsigned int, EA::COM::InterfaceId) = 0;
            virtual EA::Service::IService * GetService(unsigned int) = 0;
            virtual unsigned int GetServices(EA::Service::IService * *, unsigned int) = 0;
            virtual void OnServiceInit(EA::Service::IService *) = 0;
            virtual void OnServiceShutdown(EA::Service::IService *) = 0;
            IServiceRegistry(const EA::Service::IServiceRegistry *);
            IServiceRegistry();
            virtual ~IServiceRegistry();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IServiceRegistry) == 0x4, "EA::Service::IServiceRegistry size mismatch vs pre-release PDB");
    }
}
