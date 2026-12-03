#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x28327, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Service {
        class IService : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual ~IService();
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual bool8 IsInitialized() = 0;
            virtual unsigned int GetServiceId() = 0;
            IService(const EA::Service::IService *);
            IService();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IService) == 0x4, "EA::Service::IService size mismatch vs pre-release PDB");
    }
}
