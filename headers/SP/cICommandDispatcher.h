#pragma once
namespace SP { class cICommandParameterSet; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1b8f3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandDispatcher : public EA::COM::IUnknown32
    {
    public:
        enum __unnamed {
            kIID = 194002115,
        };
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual int ExecuteCommand(unsigned int, SP::cICommandParameterSet *, SP::cICommandParameterSet *) = 0;
        cICommandDispatcher(const SP::cICommandDispatcher *);
        cICommandDispatcher();
        virtual ~cICommandDispatcher();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICommandDispatcher) == 0x4, "SP::cICommandDispatcher size mismatch vs pre-release PDB");
}
