#pragma once
#include "SP/cSPCreatureAnimManager_AnimLogMapKey.h"
// Extracted from SP::cSPCreatureAnimManager (nested class) to break circular include.
// SP/cSPCreatureAnimManager.h includes an eastl container of this type before cSPCreatureAnimManager is fully parsed.
// The `using AnimLogLess = SP::cSPCreatureAnimManager_AnimLogLess;` alias in SP/cSPCreatureAnimManager.h preserves the original nested-name spelling.
namespace SP {
    class cSPCreatureAnimManager_AnimLogLess
    {
    public:
        bool8 operator()(const SP::cSPCreatureAnimManager_AnimLogMapKey *, const SP::cSPCreatureAnimManager_AnimLogMapKey *);
    };
}
