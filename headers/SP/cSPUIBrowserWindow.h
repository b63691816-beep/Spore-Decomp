#pragma once
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x31141, size=0x1164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cSPUIBrowserWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        class cWindowData
        {
        public:
            cWindowData(const SP::cSPUIBrowserWindow::cWindowData *);
            cWindowData();
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0x0
            bool8 bRoot;  // 0x4
            bool8 bRootValid;  // 0x5
            unsigned int validChildren;  // 0x8
            SP::cSPUIBrowserWindow::cWindowData * pParent;  // 0xc
            eastl::basic_string_char_eastl__allocator_ text;  // 0x10
            ~cWindowData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kButtonRowHeight = 25,
            kCheckboxRowHeight = 25,
            kListBoxWidth = 100,
        };
        cSPUIBrowserWindow(const SP::cSPUIBrowserWindow *);
        cSPUIBrowserWindow();
        virtual ~cSPUIBrowserWindow();
        virtual void Create(const char *, int, int);
        void Refresh();
        void DumpToDisk();
        void UpdateList(SP::cSPUIBrowserWindow::cWindowData *);
        void OnTick();
        void PrintWindowInfo(SP::cSPUIBrowserWindow::cWindowData *);
        bool8 SelectWindow(_TREEITEM *, EA::UTFWin::IWindow *);
        virtual unsigned int WndProc(unsigned int, int, int);
        void AddWindow(EA::UTFWin::IWindow *);
        int BuildTree(tagTVITEMA *);
        void PrintTree(_TREEITEM *, unsigned int);
        static bool8 WindowInvalidateFunc(EA::UTFWin::IWindow *, void *);
        virtual void CheckboxChanged(int, bool8);
        virtual void ButtonClicked(int);
        void Show();
        virtual void Destroy();
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
    private:
        bool8 mbTrackMouse;  // 0x1158
        bool8 mbShowInvalidation;  // 0x1159
        HWND__ * mhwndListView;  // 0x115c
        HWND__ * mhwndTreeView;  // 0x1160
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIBrowserWindow) == 0x1164, "SP::cSPUIBrowserWindow size mismatch vs pre-release PDB");
}
