#pragma once
#include "eastl/vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Extracted from SP::cTerrainStateMgrTEScriptParserState (nested class) to break circular include.
// SP/cTerrainStateMgrTEScriptParserState.h includes an eastl container of this type before cTerrainStateMgrTEScriptParserState is fully parsed.
// The `using tScriptCategory = SP::cTerrainStateMgrTEScriptParserState_tScriptCategory;` alias in SP/cTerrainStateMgrTEScriptParserState.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainStateMgrTEScriptParserState_tScriptCategory
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mCategoryName;  // 0x0
        eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_ mItems;  // 0x10
        cTerrainStateMgrTEScriptParserState_tScriptCategory(const SP::cTerrainStateMgrTEScriptParserState_tScriptCategory *);
        cTerrainStateMgrTEScriptParserState_tScriptCategory();
        ~cTerrainStateMgrTEScriptParserState_tScriptCategory();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
