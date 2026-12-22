#pragma once
#include "ATL/CAtlModule.h"
// Generated from App1.pdb TPI stream - type_index=0x2ff0e, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CAtlModuleT_ATL__CComModule_ : public ATL::CAtlModule
    {
    public:
        CAtlModuleT_ATL__CComModule_(const ATL::CAtlModuleT_ATL__CComModule_ *);
        CAtlModuleT_ATL__CComModule_();
        static void InitLibId();
        HRESULT RegisterServer(int, const _GUID *);
        HRESULT UnregisterServer(int, const _GUID *);
        static HRESULT UpdateRegistryAppId(int);
        HRESULT RegisterAppId();
        HRESULT UnregisterAppId();
        virtual HRESULT AddCommonRGSReplacements(IRegistrarBase *);
        static const wchar_t * GetAppId();
        virtual ~CAtlModuleT_ATL__CComModule_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlModuleT_ATL__CComModule_) == 0x2c, "ATL::CAtlModuleT_ATL__CComModule_ size mismatch vs pre-release PDB");
}
