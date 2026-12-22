#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cSpeciesProfile; }
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b39b, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"
#include "SP/cUnlockedCardUI_cUnlockedItem.h"

    #include "eastl/list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_.h"
namespace SP {
class cUnlockedCardUI
    {
    public:
        typedef SP::cUnlockedCardUI_cUnlockedItem cUnlockedItem;
        cUnlockedCardUI(const SP::cUnlockedCardUI *);
        cUnlockedCardUI();
        ~cUnlockedCardUI();
        void Init();
        void Shutdown();
        void SetVisibility(bool8);
        void Update(unsigned int);
        void ShowUnlockedPart(const EA::ResourceMan::Key *);
        void ShowEncounteredCreature(const SP::cSpeciesProfile *);
    private:
        EA::AutoRefCount_cSPUILayout_ mPickupLayout;  // 0x0
        EA::AutoRefCount_cSPUILayout_ mCreatureEncounteredLayout;  // 0x4
        cSPUILayout * mpCurrentLayout;  // 0x8
        float mShowCardDuration;  // 0xc
        eastl::list_SP__cUnlockedCardUI__cUnlockedItem_eastl__allocator_ mUnlockedItems;  // 0x10
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cUnlockedCardUI) == 0x1c, "SP::cUnlockedCardUI size mismatch vs pre-release PDB");
}
