#pragma once
namespace SP { class cISPEditorAbilityProvider; }
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/AutoRefCount_SP__cISPEditorAbilityProvider_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "cSPUIPropertyLayout.h"
// Generated from App1.pdb TPI stream - type_index=0x27b3d, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cSPPaletteItemRollover : public cSPUIPropertyLayout
    {
    public:
        enum eControlIDs {
            kWinRoot = 83958482,
            kWinBackgroundStandard = 308227151,
            kWinBackgroundNoFunds = 845098101,
            kWinBackgroundLocked = -1287880188,
            kWinVerbIcons = 1915876919,
            kTxtPrice = 36866211,
            kTxtName = 1884442475,
            kGridAbilities = 36860968,
            kWinAbilities = 79698552,
            kTxtErrorReason = 71349944,
            kWinHeaderBackground = 97032593,
        };
        cSPPaletteItemRollover(const SP::cSPPaletteItemRollover *);
        cSPPaletteItemRollover(bool8);
        virtual bool8 Init();
        virtual void Update(unsigned int);
        virtual bool8 Shutdown();
        void Show(SP::cSPPaletteItem *, SP::cSPPaletteInfo *, SP::cISPEditorAbilityProvider *);
        void Hide();
        void SetLayerId(int);
        void SetShowAbilities(bool8);
        void SetIconImageGroup(unsigned int);
    private:
        EA::UTFWin::IWindow * mWinRoot;  // 0x68
        EA::UTFWin::IWindow * mWinBackgroundStandard;  // 0x6c
        EA::UTFWin::IWindow * mWinBackgroundNoFunds;  // 0x70
        EA::UTFWin::IWindow * mWinBackgroundLocked;  // 0x74
        EA::UTFWin::IWindow * mWinPrice;  // 0x78
        EA::UTFWin::IWindow * mWinVerbIcons;  // 0x7c
        EA::UTFWin::IWindow * mWinAbilityLines;  // 0x80
        EA::UTFWin::IWindow * mWinName;  // 0x84
        EA::UTFWin::IWindow * mWinHeader;  // 0x88
        EA::UTFWin::IWindow * mWinErrorReason;  // 0x8c
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x90
        EA::AutoRefCount_SP__cISPEditorAbilityProvider_ mAbilities;  // 0x94
        bool8 mNeedToInit;  // 0x98
        bool8 mShowAbilities;  // 0x99
        float mBottomGutter;  // 0x9c
        unsigned int mIconImageGroup;  // 0xa0
    public:
        virtual ~cSPPaletteItemRollover();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemRollover) == 0xa8, "SP::cSPPaletteItemRollover size mismatch vs pre-release PDB");
}
