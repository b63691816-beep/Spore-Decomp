#pragma once
#include "ATL/CImage.h"
// Extracted from SP::cSPArchetypesDebugWindow (Fix#41: eastl list wrappers need it before owner body)
namespace SP {
    class cSPArchetypesDebugWindow_cImageInfo
    {
    public:
        ATL::CImage mImage;  // 0x0
        cSPArchetypesDebugWindow_cImageInfo(const SP::cSPArchetypesDebugWindow_cImageInfo *);
        cSPArchetypesDebugWindow_cImageInfo();
        ~cSPArchetypesDebugWindow_cImageInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
