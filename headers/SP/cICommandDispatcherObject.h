#pragma once
namespace SP { class cICommandParameterSet; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1b8a6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandDispatcherObject : public EA::COM::IUnknown32
    {
    public:
        enum __unnamed {
            kIID = 1268335722,
        };
        virtual SP::cICommandParameterSet * GetInputParameters() = 0;
        virtual SP::cICommandParameterSet * GetOutputParameters() = 0;
        cICommandDispatcherObject(const SP::cICommandDispatcherObject *);
        cICommandDispatcherObject();
        virtual ~cICommandDispatcherObject();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICommandDispatcherObject) == 0x4, "SP::cICommandDispatcherObject size mismatch vs pre-release PDB");
}
