#pragma once
#include "cSPUICursorAttachmentLayout.h"
// Generated from App1.pdb TPI stream - type_index=0x139c2, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cSPEditorSellBackRollover : public cSPUICursorAttachmentLayout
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
        cSPEditorSellBackRollover(const SP::cSPEditorSellBackRollover *);
        cSPEditorSellBackRollover();
        virtual bool8 Init(wchar_t);
        virtual bool8 Shutdown();
        void Show(const wchar_t *, int, bool8);
        void Hide();
        bool8 IsVisible();
        int GetCurrentPrice();
    protected:
        EA::UTFWin::IWindow * mWinRoot;  // 0x70
        EA::UTFWin::IWindow * mWinBackgroundStandard;  // 0x74
        EA::UTFWin::IWindow * mWinBackgroundNoFunds;  // 0x78
        EA::UTFWin::IWindow * mWinPrice;  // 0x7c
        EA::UTFWin::IWindow * mWinPriceShadow;  // 0x80
        EA::UTFWin::IWindow * mWinText;  // 0x84
        EA::UTFWin::IWindow * mWinTextShadow;  // 0x88
        wchar_t mCurrencyChar;  // 0x8c
        bool8 mNeedToInit;  // 0x8e
        int mCurrentPrice;  // 0x90
    public:
        virtual ~cSPEditorSellBackRollover();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSellBackRollover) == 0x98, "SP::cSPEditorSellBackRollover size mismatch vs pre-release PDB");
}
