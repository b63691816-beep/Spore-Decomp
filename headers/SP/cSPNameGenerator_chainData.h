#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_wchar_t_eastl__sp_vector_allocator_.h"
// Extracted from SP::cSPNameGenerator (nested class) to break circular include.
// SP/cSPNameGenerator.h includes an eastl container of this type before cSPNameGenerator is fully parsed.
// The `using chainData = SP::cSPNameGenerator_chainData;` alias in SP/cSPNameGenerator.h preserves the original nested-name spelling.
namespace SP {
    class cSPNameGenerator_chainData
    {
    public:
        eastl::vector_wchar_t_eastl__sp_vector_allocator_ letters;  // 0x0
        eastl::vector_float_eastl__sp_vector_allocator_ distribution;  // 0x10
        cSPNameGenerator_chainData(const SP::cSPNameGenerator_chainData *);
        cSPNameGenerator_chainData();
        ~cSPNameGenerator_chainData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
