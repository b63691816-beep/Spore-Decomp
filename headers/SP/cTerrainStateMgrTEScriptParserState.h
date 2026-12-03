#pragma once
#include "EA/ArgScript/cState.h"
#include "SP/cTerrainStateMgrTEScriptParserState_tScriptCategory.h"
#include "SP/cTerrainStateMgrTEScriptParserState_tScriptItem.h"
// Generated from App1.pdb TPI stream - type_index=0x5751d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_.h"
namespace SP {
class cTerrainStateMgrTEScriptParserState : public EA::ArgScript::cState
    {
    public:
        typedef SP::cTerrainStateMgrTEScriptParserState_tScriptItem tScriptItem;
        typedef SP::cTerrainStateMgrTEScriptParserState_tScriptCategory tScriptCategory;
        enum __unnamed {
            kStateID = 28157911,
        };
        cTerrainStateMgrTEScriptParserState(const SP::cTerrainStateMgrTEScriptParserState *);
        cTerrainStateMgrTEScriptParserState();
        void Clear();
        SP::cTerrainStateMgrTEScriptParserState::tScriptCategory * GetCategoryRecord(int);
        SP::cTerrainStateMgrTEScriptParserState::tScriptItem * GetItem(int, int);
        int GetNumCategories();
        void AddScriptName(char *, char *, unsigned int, float, bool8, bool8);
        void AddCategoryName(char *);
    protected:
        int mCurrentCategoryIndex;  // 0x4
        eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_ mScriptCategories;  // 0x8
    public:
        ~cTerrainStateMgrTEScriptParserState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTerrainStateMgrTEScriptParserState) == 0x18, "SP::cTerrainStateMgrTEScriptParserState size mismatch vs pre-release PDB");
}
