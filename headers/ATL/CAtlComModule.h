#pragma once
#include "ATL/_ATL_COM_MODULE70.h"
// Generated from App1.pdb TPI stream - type_index=0x2fe5f, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CAtlComModule : public ATL::_ATL_COM_MODULE70
    {
    public:
        CAtlComModule();
        ~CAtlComModule();
        void Term();
        HRESULT RegisterTypeLib(const char *);
        HRESULT RegisterTypeLib();
        HRESULT UnRegisterTypeLib(const char *);
        HRESULT UnRegisterTypeLib();
        HRESULT RegisterServer(int, const _GUID *);
        HRESULT UnregisterServer(int, const _GUID *);
        void ExecuteObjectMain(bool8);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlComModule) == 0x28, "ATL::CAtlComModule size mismatch vs pre-release PDB");
}
