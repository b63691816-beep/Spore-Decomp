#pragma once
#include "EA/ResourceMan/Key.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Extracted from SP::cSPArchetypesDebugWindow (Fix#41: eastl container wrappers need it before owner body)
namespace SP {
    class cSPArchetypesDebugWindow_cSpeciesQueryInfo
    {
    public:
        cSPArchetypesDebugWindow_cSpeciesQueryInfo(const SP::cSPArchetypesDebugWindow_cSpeciesQueryInfo *);
        cSPArchetypesDebugWindow_cSpeciesQueryInfo();
        EA::ResourceMan::Key key;  // 0x0
        int numMatchValues;  // 0xc
        bool8 mbMatches;  // 0x10
        eastl::basic_string_char_eastl__allocator_ name;  // 0x14
        eastl::hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ parameterValues;  // 0x24
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ matchingParameterIds;  // 0x44
        ~cSPArchetypesDebugWindow_cSpeciesQueryInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
