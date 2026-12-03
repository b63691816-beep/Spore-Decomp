#pragma once
namespace ATL { class _AtlCreateWndData; }
#include "ATL/_ATL_WIN_MODULE70.h"
// Generated from App1.pdb TPI stream - type_index=0x2fe6d, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CAtlWinModule : public ATL::_ATL_WIN_MODULE70
    {
    public:
        CAtlWinModule(const ATL::CAtlWinModule *);
        CAtlWinModule();
        ~CAtlWinModule();
        void Term();
        void AddCreateWndData(ATL::_AtlCreateWndData *, void *);
        void * ExtractCreateWndData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlWinModule) == 0x2c, "ATL::CAtlWinModule size mismatch vs pre-release PDB");
}
