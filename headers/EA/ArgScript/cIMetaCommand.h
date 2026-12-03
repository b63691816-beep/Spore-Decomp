#pragma once
#include "EA/ArgScript/tHelpType.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cICommand.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fbd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIMetaCommand : public EA::ArgScript::cICommand
        {
        public:
            virtual bool8 Parse(eastl::basic_string_char_eastl__allocator_ *) = 0;
            virtual void OnEndParse(bool8) = 0;
            cIMetaCommand(const EA::ArgScript::cIMetaCommand *);
            cIMetaCommand();
        };

        static_assert(sizeof(cIMetaCommand) == 0x4, "EA::ArgScript::cIMetaCommand size mismatch vs pre-release PDB");
    }
}
