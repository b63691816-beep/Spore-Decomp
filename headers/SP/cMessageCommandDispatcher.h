#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cMessageCommandDispatcherMessage.h"
namespace SP { class cICommandParameterSet; }
#include "SP/cICommandDispatcher.h"
#include "EA/AutoRefCount_SP__cCommandParameterSet_.h"
#include "EA/AutoRefCount_SP__cStringCommandGenerator_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b8e5, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMessageCommandDispatcherMessage;
}

namespace SP {
    class cMessageCommandDispatcher : public SP::cICommandDispatcher, public EA::RefCountTemplate_int_
    {
    public:
        cMessageCommandDispatcher(const SP::cMessageCommandDispatcher *);
        cMessageCommandDispatcher();
        virtual ~cMessageCommandDispatcher();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual int ExecuteCommand(unsigned int, SP::cICommandParameterSet *, SP::cICommandParameterSet *);
        SP::cMessageCommandDispatcherMessage mMessage;  // 0x10
        EA::AutoRefCount_SP__cCommandParameterSet_ mpEmptyParameterSetInput;  // 0x38
        EA::AutoRefCount_SP__cCommandParameterSet_ mpEmptyParameterSetOutput;  // 0x3c
        EA::AutoRefCount_SP__cStringCommandGenerator_ mpStringCommandGenerator;  // 0x40
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMessageCommandDispatcher) == 0x48, "SP::cMessageCommandDispatcher size mismatch vs pre-release PDB");
}
