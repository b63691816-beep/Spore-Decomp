#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Service/IService.h"
// Generated from App1.pdb TPI stream - type_index=0x28335, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class ICallbackService : public EA::Service::IService
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kServiceID;  // static const/member (value not captured)
        virtual ~ICallbackService();
        virtual bool8 Update() = 0;
        virtual void OnUserEvent() = 0;
        virtual unsigned int GetTime() = 0;
        ICallbackService(const EA::ICallbackService *);
        ICallbackService();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ICallbackService) == 0x4, "EA::ICallbackService size mismatch vs pre-release PDB");
}
