#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__east_bd839071.h"
#include "eastl/map_unsigned_int_eastl__vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_fe9623bd.h"
#include "eastl/vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1343d, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGonzagoInputControllerStateMachine
    {
    public:
        eastl::map_unsigned_int_eastl__vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_ stateTransitions;  // 0x0
        eastl::map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_ names;  // 0x1c
        tGonzagoInputControllerStateMachine(const SP::tGonzagoInputControllerStateMachine *);
        tGonzagoInputControllerStateMachine();
        ~tGonzagoInputControllerStateMachine();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tGonzagoInputControllerStateMachine) == 0x38, "SP::tGonzagoInputControllerStateMachine size mismatch vs pre-release PDB");
}
