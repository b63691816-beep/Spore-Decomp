#pragma once
#include "SP/eTypeDef.h"
// Generated from App1.pdb TPI stream - type_index=0x188d4, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cEnumParseInfo;
    }
}
namespace SP {
    enum eTypeDef;
}

namespace SP {
    class cFieldDef
    {
    public:
        const char * name;  // 0x0
        int hash_name;  // 0x4
        int variable_offset;  // 0x8
        int variable_aux_offset;  // 0xc
        SP::eTypeDef type;  // 0x10
        SP::eTypeDef type_aux;  // 0x14
        int argument_index;  // 0x18
        void * default_value;  // 0x1c
        int field_flags;  // 0x20
        const EA::ArgScript::cEnumParseInfo * enum_table;  // 0x24
    };

    static_assert(sizeof(cFieldDef) == 0x28, "SP::cFieldDef size mismatch vs pre-release PDB");
}
