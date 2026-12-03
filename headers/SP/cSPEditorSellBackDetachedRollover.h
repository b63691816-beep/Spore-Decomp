#pragma once
#include "cSPUIPropertyLayout.h"
// Generated from App1.pdb TPI stream - type_index=0x3b055, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cSPEditorSellBackDetachedRollover : public cSPUIPropertyLayout
    {
    public:
        enum eControlIDs {
            kWinRoot = 0,
            kWinBackgroundStandard = 308227151,
            kWinBackgroundNoFunds = 845098101,
            kTxtPrice = 36866211,
            kTxtPriceShadow = -1839256124,
            kTxtText = 1884442475,
            kTxtTextShadow = -1302385159,
        };
        cSPEditorSellBackDetachedRollover(const SP::cSPEditorSellBackDetachedRollover *);
        cSPEditorSellBackDetachedRollover();
        virtual bool8 Init(wchar_t);
        virtual bool8 Shutdown();
        void Show(const wchar_t *, int, bool8);
        void Hide();
        bool8 IsVisible();
        int GetCurrentPrice();
    protected:
        EA::UTFWin::IWindow * mWinRoot;  // 0x68
        EA::UTFWin::IWindow * mWinBackgroundStandard;  // 0x6c
        EA::UTFWin::IWindow * mWinBackgroundNoFunds;  // 0x70
        EA::UTFWin::IWindow * mWinPrice;  // 0x74
        EA::UTFWin::IWindow * mWinPriceShadow;  // 0x78
        EA::UTFWin::IWindow * mWinText;  // 0x7c
        EA::UTFWin::IWindow * mWinTextShadow;  // 0x80
        wchar_t mCurrencyChar;  // 0x84
        bool8 mNeedToInit;  // 0x86
        int mCurrentPrice;  // 0x88
    public:
        virtual ~cSPEditorSellBackDetachedRollover();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSellBackDetachedRollover) == 0x90, "SP::cSPEditorSellBackDetachedRollover size mismatch vs pre-release PDB");
}
