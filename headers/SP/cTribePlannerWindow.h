#pragma once
#include "SP/cSPGonzagoWin32Window.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
// Generated from App1.pdb TPI stream - type_index=0x2887e, size=0x1160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;

namespace SP {
    class cTribePlannerWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kButtonRowHeight = 25,
        };
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x1158
        HWND__ * mhwndListView;  // 0x115c
        cTribePlannerWindow(const SP::cTribePlannerWindow *);
        cTribePlannerWindow();
        virtual ~cTribePlannerWindow();
        void Show();
        virtual void Destroy();
        virtual void Create(const char *, int, int);
        void UpdateList();
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual void ButtonClicked(int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribePlannerWindow) == 0x1160, "SP::cTribePlannerWindow size mismatch vs pre-release PDB");
}
