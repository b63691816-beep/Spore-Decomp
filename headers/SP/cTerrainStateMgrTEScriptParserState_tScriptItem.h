#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Extracted from SP::cTerrainStateMgrTEScriptParserState (nested class) to break circular include.
// SP/cTerrainStateMgrTEScriptParserState.h includes an eastl container of this type before cTerrainStateMgrTEScriptParserState is fully parsed.
// The `using tScriptItem = SP::cTerrainStateMgrTEScriptParserState_tScriptItem;` alias in SP/cTerrainStateMgrTEScriptParserState.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainStateMgrTEScriptParserState_tScriptItem
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mPropFilename;  // 0x10
        unsigned int mGUID;  // 0x20
        float mDefaultScale;  // 0x24
        bool8 mbIsTimed;  // 0x28
        bool8 mbDisplayCursor;  // 0x29
        cTerrainStateMgrTEScriptParserState_tScriptItem(const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        cTerrainStateMgrTEScriptParserState_tScriptItem();
        ~cTerrainStateMgrTEScriptParserState_tScriptItem();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
