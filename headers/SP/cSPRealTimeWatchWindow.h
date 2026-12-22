#pragma once
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x30ccb, size=0x1164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cSPRealTimeWatchWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
            kCheckboxRowHeight = 25,
        };
        cSPRealTimeWatchWindow(const SP::cSPRealTimeWatchWindow *);
        cSPRealTimeWatchWindow();
        virtual ~cSPRealTimeWatchWindow();
        virtual void Create(const char *, int, int);
        virtual unsigned int WndProc(unsigned int, int, int);
        void AddVariable(unsigned int, const char *);
        int BuildTree(tagTVITEMA *);
        void PrintTree(_TREEITEM *, unsigned int);
        virtual void CheckboxChanged(int, bool8);
        virtual void ButtonClicked(int);
        void Show();
        virtual void Destroy();
        static const wchar_t * kSettingsFile;  // static const/member (value not captured)
    private:
        bool8 mbLogOutput;  // 0x1158
        HWND__ * mhwndEdit;  // 0x115c
        HWND__ * mhwndTreeView;  // 0x1160
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPRealTimeWatchWindow) == 0x1164, "SP::cSPRealTimeWatchWindow size mismatch vs pre-release PDB");
}
