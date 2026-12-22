#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
#include "SP/eTribeToolClass.h"
#include "SP/eTribeToolType.h"
#include "EA/AutoRefCount_SP__cCreatureAbility_.h"
// Generated from App1.pdb TPI stream - type_index=0x12aca, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}
namespace SP {
    enum eTribeToolClass;
}
namespace SP {
    enum eTribeToolType;
}

namespace SP {
    class cSPTribeToolData
    {
    public:
        SP::eTribeToolType mToolType;  // 0x0
        SP::eTribeToolClass mToolClass;  // 0x4
        EA::ResourceMan::Key mModelKey;  // 0x8
        EA::ResourceMan::Key mThumbnailKey;  // 0x14
        EA::AutoRefCount_SP__cCreatureAbility_ mToolAbility;  // 0x20
        unsigned int mDefaultIdle;  // 0x24
        unsigned int mLookAroundIdle;  // 0x28
        int mPrice;  // 0x2c
        float mMaxHealth;  // 0x30
        int mUpgradePrice;  // 0x34
        EA::ResourceMan::Key mDamageHiModelKey;  // 0x38
        EA::ResourceMan::Key mDamageMdModelKey;  // 0x44
        EA::ResourceMan::Key mDamageLoModelKey;  // 0x50
        SP::cString mName;  // 0x5c
        cSPTribeToolData(const SP::cSPTribeToolData *);
        cSPTribeToolData(SP::eTribeToolType, SP::eTribeToolClass, const EA::ResourceMan::Key *, const EA::ResourceMan::Key *, EA::AutoRefCount_SP__cCreatureAbility_, unsigned int, unsigned int, unsigned int, unsigned int, const SP::cString *);
        cSPTribeToolData();
        ~cSPTribeToolData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeToolData) == 0x78, "SP::cSPTribeToolData size mismatch vs pre-release PDB");
}
