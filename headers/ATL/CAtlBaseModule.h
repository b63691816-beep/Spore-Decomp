#pragma once
#include "ATL/_ATL_BASE_MODULE70.h"
// Generated from App1.pdb TPI stream - type_index=0x2faf2, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CAtlBaseModule : public ATL::_ATL_BASE_MODULE70
    {
    public:
        static bool8 m_bInitFailed;  // static const/member (value not captured)
        CAtlBaseModule(const ATL::CAtlBaseModule *);
        CAtlBaseModule();
        ~CAtlBaseModule();
        HINSTANCE__ * GetModuleInstance();
        HINSTANCE__ * GetResourceInstance();
        HINSTANCE__ * SetResourceInstance(HINSTANCE__ *);
        bool8 AddResourceInstance(HINSTANCE__ *);
        bool8 RemoveResourceInstance(HINSTANCE__ *);
        HINSTANCE__ * GetHInstanceAt(int);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlBaseModule) == 0x3c, "ATL::CAtlBaseModule size mismatch vs pre-release PDB");
}
