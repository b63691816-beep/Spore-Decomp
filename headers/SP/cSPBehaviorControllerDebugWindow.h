#pragma once
#include "SP/cSPGonzagoWin32Window.h"
#include "SP/cSPBehaviorControllerDebugWindow_cBehaviorInfo.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
// Generated from App1.pdb TPI stream - type_index=0x327be, size=0x1174
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/map_eastl__basic_string_char_eastl__allocator__SP__cSPBehaviorControllerDebugWindow__cBeha_4f0976bb.h"
namespace SP {
class cSPBehaviorControllerDebugWindow : public SP::cSPGonzagoWin32Window
    {
    private:
        eastl::map_eastl__basic_string_char_eastl__allocator__SP__cSPBehaviorControllerDebugWindow__cBehaviorInfo_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_ mBehaviors;  // 0x1158
    public:
        typedef SP::cSPBehaviorControllerDebugWindow_cBehaviorInfo cBehaviorInfo;
        void DrawBehaviors();
        virtual unsigned int WndProc(unsigned int, int, int);
        cSPBehaviorControllerDebugWindow(const SP::cSPBehaviorControllerDebugWindow *);
        cSPBehaviorControllerDebugWindow();
        virtual ~cSPBehaviorControllerDebugWindow();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPBehaviorControllerDebugWindow) == 0x1174, "SP::cSPBehaviorControllerDebugWindow size mismatch vs pre-release PDB");
}
