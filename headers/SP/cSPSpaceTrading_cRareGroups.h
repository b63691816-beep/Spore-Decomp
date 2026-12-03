#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/Key.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Extracted from SP/cSPSpaceTrading.h (Fix#41: nested class dumped inline,
// but the eastl vector wrapper for it is #included before the owner class body).

namespace SP {
    class cSPSpaceTrading_cRareGroups
    {
    public:
        EA::ResourceMan::Key mRareGroup;  // 0x0
        int mRareGroupID;  // 0xc
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mMembers;  // 0x10
        cSPSpaceTrading_cRareGroups(const SP::cSPSpaceTrading_cRareGroups *);
        cSPSpaceTrading_cRareGroups();
        ~cSPSpaceTrading_cRareGroups();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
