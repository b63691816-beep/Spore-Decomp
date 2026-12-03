#pragma once
#include "SP/cITextureManager.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cTextureInstance.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ca09, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cTextureInstanceInternal : public eastl::intrusive_list_node, public SP::cTextureInstance
    {
    public:
        int mCacheFrameCount;  // 0x14
        EA::ResourceMan::Key mKey;  // 0x18
        EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0x24
        SP::cITextureManager::tUseFlags mUseFlags;  // 0x28
        EA::AutoRefCount_SP__cJob_ mLoadCompleteJob;  // 0x2c
        cTextureInstanceInternal(const SP::cTextureInstanceInternal *);
        cTextureInstanceInternal();
        ~cTextureInstanceInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextureInstanceInternal) == 0x30, "SP::cTextureInstanceInternal size mismatch vs pre-release PDB");
}
