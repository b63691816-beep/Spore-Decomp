#pragma once
#include "SP/eGonzagoInputControllerEvent.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13455, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGonzagoInputControllerEvent;
}

namespace SP {
    class tGonzagoInputControllerStateTransition
    {
    public:
        eastl::basic_string_char_eastl__allocator_ comment;  // 0x0
        unsigned int nextState;  // 0x10
        unsigned int command;  // 0x14
        unsigned int commandValue;  // 0x18
        unsigned int value;  // 0x1c
        unsigned int objectType;  // 0x20
        bool8 pushOldState;  // 0x24
        SP::eGonzagoInputControllerEvent inputEvent;  // 0x28
        unsigned int modifiers;  // 0x2c
        unsigned int objectFlags;  // 0x30
        unsigned int longMoveDistance;  // 0x34
        tGonzagoInputControllerStateTransition(const SP::tGonzagoInputControllerStateTransition *);
        tGonzagoInputControllerStateTransition();
        ~tGonzagoInputControllerStateTransition();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tGonzagoInputControllerStateTransition) == 0x38, "SP::tGonzagoInputControllerStateTransition size mismatch vs pre-release PDB");
}
