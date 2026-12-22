#pragma once
namespace SP { class tGonzagoInputControllerStateMachine; }
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x325a5, size=0x1158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPInputDebugWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        void DrawNextStateStrings(SP::tGonzagoInputControllerStateMachine *, int);
        void PushInputDebugString(const char *);
        virtual unsigned int WndProc(unsigned int, int, int);
        cSPInputDebugWindow(const SP::cSPInputDebugWindow *);
        cSPInputDebugWindow();
        virtual ~cSPInputDebugWindow();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPInputDebugWindow) == 0x1158, "SP::cSPInputDebugWindow size mismatch vs pre-release PDB");
}
