#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cICommandParameterSet; }
#include "SP/cICommandDispatcherObject.h"
#include "EA/AutoRefCount_SP__cICommandParameterSet_.h"
#include "EA/Messaging/MessageBasic_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b899, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMessageCommandDispatcherMessage : public SP::cICommandDispatcherObject, public EA::Messaging::MessageBasic_2_
    {
    public:
        cMessageCommandDispatcherMessage(const SP::cMessageCommandDispatcherMessage *);
        cMessageCommandDispatcherMessage();
        virtual ~cMessageCommandDispatcherMessage();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual SP::cICommandParameterSet * GetInputParameters();
        virtual SP::cICommandParameterSet * GetOutputParameters();
        EA::AutoRefCount_SP__cICommandParameterSet_ mpCommandParameterSetInput;  // 0x20
        EA::AutoRefCount_SP__cICommandParameterSet_ mpCommandParameterSetOutput;  // 0x24
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMessageCommandDispatcherMessage) == 0x28, "SP::cMessageCommandDispatcherMessage size mismatch vs pre-release PDB");
}
