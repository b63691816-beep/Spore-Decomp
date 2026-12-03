#pragma once
#include "SP/cTerrainStateMgrTEScriptParserState.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
// Generated from App1.pdb TPI stream - type_index=0x5747f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainStateMgrTEScriptParserState;
}

namespace SP {
    class cTerrainStateAssetMgr
    {
    public:
        cTerrainStateAssetMgr(const SP::cTerrainStateAssetMgr *);
        cTerrainStateAssetMgr();
        void Init();
        void Shutdown();
        bool8 Update();
        void HotloadParserFile();
        SP::cTerrainStateMgrTEScriptParserState::tScriptCategory * GetTEScriptCategory(int);
        SP::cTerrainStateMgrTEScriptParserState::tScriptItem * GetTEScriptItem(int, int);
        int GetTENumCategories();
    protected:
        void ParseCategoriesFile();
        void ParseEffectFiles();
        void ParseTEScriptsFile();
        void ParseTerraformEffectFile();
        EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x0
        SP::cTerrainStateMgrTEScriptParserState mTEScriptParserState;  // 0x4
    public:
        ~cTerrainStateAssetMgr();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainStateAssetMgr) == 0x1c, "SP::cTerrainStateAssetMgr size mismatch vs pre-release PDB");
}
