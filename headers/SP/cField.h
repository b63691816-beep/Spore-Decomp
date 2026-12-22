#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1497, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDataSerializerGeneric;
}

namespace SP {
    class cField
    {
    public:
        SP::cDataSerializerGeneric mSerializer;  // 0x0
        void * mpBinderContext;  // 0x34
        eastl::basic_string_char_eastl__allocator_ mFieldName;  // 0x38
        eastl::basic_string_char_eastl__allocator_ mFieldStringValue;  // 0x48
        bool8 SetValueFromString();
        cField(const SP::cField *);
        cField();
        ~cField();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cField) == 0x58, "SP::cField size mismatch vs pre-release PDB");
}
