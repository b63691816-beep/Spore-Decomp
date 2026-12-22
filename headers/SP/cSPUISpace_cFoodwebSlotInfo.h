#pragma once
#include "SP/cSPUISpace_eSlotState.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "SP/eSpeciesBracket.h"
// Extracted from SP::cSPUISpace (nested class) to break circular include.
// SP/cSPUISpace.h includes an eastl container of this type before cSPUISpace is fully parsed.
// The `using cFoodwebSlotInfo = SP::cSPUISpace_cFoodwebSlotInfo;` alias in SP/cSPUISpace.h preserves the original nested-name spelling.
namespace SP {
    class cSPUISpace_cFoodwebSlotInfo
    {
    public:
        cSPUISpace_cFoodwebSlotInfo(const SP::cSPUISpace_cFoodwebSlotInfo *);
        cSPUISpace_cFoodwebSlotInfo();
        ~cSPUISpace_cFoodwebSlotInfo();
        EA::AutoRefCount_EA__UTFWin__IWindow_ mIconWindow;  // 0x0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mButton;  // 0x4
        bool8 mIsCarnivore;  // 0x8
        bool8 mIsHerbivore;  // 0x9
        SP::eSpeciesBracket mPlantBracket;  // 0xc
        SP::cSPUISpace_eSlotState_Scope::eSlotState mSlotState;  // 0x10
        bool8 mIsScanned;  // 0x14
        int mRow;  // 0x18
        int mHerbivoreColumn;  // 0x1c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
