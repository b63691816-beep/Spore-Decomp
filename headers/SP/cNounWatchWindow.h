#pragma once
#include "SP/cSPGonzagoWin32Window.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
// Generated from App1.pdb TPI stream - type_index=0x32266, size=0x1178
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HWND__;
class tagRECT;

namespace SP {
    class cNounWatchWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        enum __unnamed {
            kCtrlID_List = 100,
        };
        cNounWatchWindow(const SP::cNounWatchWindow *);
        cNounWatchWindow();
        virtual ~cNounWatchWindow();
        EA::AutoRefCount_SP__cGameData_ mpNoun;  // 0x1158
        HWND__ * mhwndListView;  // 0x115c
        HWND__ * mhwndEdit;  // 0x1160
        bool8 mbEditting;  // 0x1164
        tagRECT mEditRect;  // 0x1168
        virtual void Create(const char *, int, int);
        void UpdateNounList();
        virtual unsigned int WndProc(unsigned int, int, int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNounWatchWindow) == 0x1178, "SP::cNounWatchWindow size mismatch vs pre-release PDB");
}
