#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace EA { namespace ArgScript { class cICommand; }}
#include "EA/ArgScript/cICommand.h"
// Generated from App1.pdb TPI stream - type_index=0x2f0d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIBlockCommand : public EA::ArgScript::cICommand
        {
        public:
            virtual void OnEndBlock(bool8) = 0;
            virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *) = 0;
            virtual EA::ArgScript::cICommand * Command(const char *) = 0;
            cIBlockCommand(const EA::ArgScript::cIBlockCommand *);
            cIBlockCommand();
        };

        static_assert(sizeof(cIBlockCommand) == 0x4, "EA::ArgScript::cIBlockCommand size mismatch vs pre-release PDB");
    }
}
