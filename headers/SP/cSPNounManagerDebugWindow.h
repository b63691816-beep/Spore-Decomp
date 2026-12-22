#pragma once
namespace eastl { class map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_; }
#include "SP/cSPGonzagoWin32Window.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x320e2, size=0x1558
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPNounManagerDebugWindow : public SP::cSPGonzagoWin32Window
    {
    public:
        void DrawNouns();
        void DrawObjectMap(const char *, eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ *, tagRECT *);
        void DrawVectorMap(tagRECT *);
        void OnMouseMove(int, int);
        void OnButtonDown(int, int, int);
        int mCurrentHoverGUID;  // 0x1158
        unsigned int mGuidRectMap[255];  // 0x115c  (was [1020] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPNounManagerDebugWindow(const SP::cSPNounManagerDebugWindow *);
        cSPNounManagerDebugWindow();
        virtual unsigned int WndProc(unsigned int, int, int);
        virtual ~cSPNounManagerDebugWindow();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPNounManagerDebugWindow) == 0x1558, "SP::cSPNounManagerDebugWindow size mismatch vs pre-release PDB");
}
