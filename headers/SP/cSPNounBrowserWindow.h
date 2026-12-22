#pragma once
#include "SP/cSortColumnsContext.h"
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x320f1, size=0x1178
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
namespace SP {
    class cSortColumnsContext;
}

namespace SP {
    class cSPNounBrowserWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
            kCheckboxRowHeight = 25,
        };
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
        cSPNounBrowserWindow(const SP::cSPNounBrowserWindow *);
        cSPNounBrowserWindow();
        virtual ~cSPNounBrowserWindow();
        virtual void Create(const char *, int, int);
        void UpdateList();
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void CheckboxChanged(int, bool8);
        virtual void ButtonClicked(int);
        void Show();
        virtual void Destroy();
        bool8 mbFilterDirty;  // 0x1158
        bool8 mbEnabledOnly;  // 0x1159
        bool8 mbLeaks;  // 0x115a
        int mCachedNumNouns;  // 0x115c
        SP::cSortColumnsContext mCompareContext;  // 0x1160
    private:
        HWND__ * mhwndListView;  // 0x1170
        HWND__ * mhwndInput;  // 0x1174
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPNounBrowserWindow) == 0x1178, "SP::cSPNounBrowserWindow size mismatch vs pre-release PDB");
}
