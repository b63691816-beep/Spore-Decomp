#pragma once
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x33c0e, size=0x116c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
namespace SP {
    class cBreakpointCollection;
}

namespace SP {
    class cSPBreakpointsDebugWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
        };
        cSPBreakpointsDebugWindow(const SP::cSPBreakpointsDebugWindow *);
        cSPBreakpointsDebugWindow(void *, SP::cBreakpointCollection *);
        virtual ~cSPBreakpointsDebugWindow();
        void UpdateList();
        virtual void Create(const char *, int, int);
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void CheckboxChanged(int, bool8);
        void Show();
        virtual void Destroy();
        bool8 mbFilterDirty;  // 0x1158
    private:
        void * mpData;  // 0x115c
        SP::cBreakpointCollection * mpCollection;  // 0x1160
        HWND__ * mhwndListView;  // 0x1164
        HWND__ * mhwndInput;  // 0x1168
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPBreakpointsDebugWindow) == 0x116c, "SP::cSPBreakpointsDebugWindow size mismatch vs pre-release PDB");
}
