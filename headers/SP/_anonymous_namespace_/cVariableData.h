#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x30ca0, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cVariableData;
    }
}

namespace SP {
    namespace {
        class cVariableData
        {
        public:
            cVariableData(const cVariableData *);
            cVariableData();
            uint64 modBase;  // 0x0
            unsigned long offset;  // 0x8
            unsigned long dwTypeIndex;  // 0xc
            unsigned long realTypeId;  // 0x10
            unsigned int dwChildrenCount;  // 0x14
            unsigned int validChildren;  // 0x18
            unsigned int nestingLevel;  // 0x1c
            bool8 bRoot;  // 0x20
            bool8 bRootValid;  // 0x21
            cVariableData * pParent;  // 0x24
            eastl::basic_string_char_eastl__allocator_ text;  // 0x28
            ~cVariableData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cVariableData) == 0x38, "SP::cVariableData size mismatch vs pre-release PDB");
    }
}
