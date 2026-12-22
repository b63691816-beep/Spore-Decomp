#pragma once
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x30c47, size=0x1168
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
namespace SP {
    class cDebugFlagsInfo;
}

namespace SP {
    class cSPDebugFlagsWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kCtrlID_List = 100,
            kCtrlID_Input = 101,
        };
        cSPDebugFlagsWindow(const SP::cSPDebugFlagsWindow *);
        cSPDebugFlagsWindow(SP::cDebugFlagsInfo *);
        virtual ~cSPDebugFlagsWindow();
        void UpdateList();
        virtual void Create(const char *, int, int);
        virtual unsigned int WndProc(unsigned int, int, int);
        void Show();
        virtual void Destroy();
        bool8 mbFilterDirty;  // 0x1158
    private:
        SP::cDebugFlagsInfo * mpInfo;  // 0x115c
        HWND__ * mhwndListView;  // 0x1160
        HWND__ * mhwndInput;  // 0x1164
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDebugFlagsWindow) == 0x1168, "SP::cSPDebugFlagsWindow size mismatch vs pre-release PDB");
}
