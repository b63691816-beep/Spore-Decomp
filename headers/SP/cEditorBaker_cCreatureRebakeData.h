#pragma once
#include "SP/cUnifiedBakeRequest.h"
#include "SP/cBakeStats.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
// Extracted from SP::SP::cEditorBaker (nested class) to break circular include.
// SP/cEditorBaker.h includes an eastl container of this type before cEditorBaker is fully parsed.
// The `using cCreatureRebakeData = SP::cEditorBaker_cCreatureRebakeData;` alias in SP/cEditorBaker.h preserves the original nested-name spelling.
namespace SP {
    class cEditorBaker_cCreatureRebakeData
    {
    public:
        EA::ResourceMan::Key mKey;  // 0x0
        SP::cBakeInfo mBakeInfo;  // 0xc
        EA::AutoRefCount_SP__cTextureInstance_ mVerifyTexture;  // 0x14
        cEditorBaker_cCreatureRebakeData(const SP::cEditorBaker_cCreatureRebakeData *);
        cEditorBaker_cCreatureRebakeData();
        ~cEditorBaker_cCreatureRebakeData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
