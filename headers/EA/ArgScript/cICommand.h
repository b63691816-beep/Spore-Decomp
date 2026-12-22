#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
// Generated from App1.pdb TPI stream - type_index=0x3006, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cICommand
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual void Execute(EA::ArgScript::cArguments *) = 0;
            virtual const char * Description(EA::ArgScript::tHelpType) = 0;
            virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            cICommand(const EA::ArgScript::cICommand *);
            cICommand();
        };

        static_assert(sizeof(cICommand) == 0x4, "EA::ArgScript::cICommand size mismatch vs pre-release PDB");
    }
}
