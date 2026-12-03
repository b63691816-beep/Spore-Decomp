#pragma once
namespace ATL { class _ATL_REGMAP_ENTRY; }
namespace ATL { class _AtlCreateWndData; }
// Generated from App1.pdb TPI stream - type_index=0x2fefe, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class _ATL_OBJMAP_ENTRY30;
}
#include "ATL/CAtlModuleT_ATL__CComModule_.h"

namespace ATL {
class CComModule : public ATL::CAtlModuleT_ATL__CComModule_
    {
    public:
        CComModule(const ATL::CComModule *);
        CComModule();
        HINSTANCE__ * * get_m_hInst();
        HINSTANCE__ * * get_m_hInstResource();
        void put_m_hInstResource(HINSTANCE__ *);
        HINSTANCE__ * SetResourceInstance(HINSTANCE__ *);
        HINSTANCE__ * GetModuleInstance();
        HINSTANCE__ * GetResourceInstance();
        HINSTANCE__ * * get_m_hInstTypeLib();
        void put_m_hInstTypeLib(HINSTANCE__ *);
        HINSTANCE__ * GetTypeLibInstance();
        ATL::_ATL_OBJMAP_ENTRY30 * m_pObjMap;  // 0x2c
        _RTL_CRITICAL_SECTION * get_m_csWindowCreate();
        _RTL_CRITICAL_SECTION * get_m_csObjMap();
        _RTL_CRITICAL_SECTION * get_m_csStaticDataInit();
        void EnterStaticDataCriticalSection();
        void LeaveStaticDataCriticalSection();
        unsigned long * get_dwAtlBuildVer();
        ATL::_AtlCreateWndData * * get_m_pCreateWndList();
        void put_m_pCreateWndList(ATL::_AtlCreateWndData *);
        const _GUID * * get_pguidVer();
        HRESULT Init(ATL::_ATL_OBJMAP_ENTRY30 *, HINSTANCE__ *, const _GUID *);
        void Term();
        HRESULT GetClassObject(const _GUID *, const _GUID *, void * *);
        HRESULT RegisterClassObjects(unsigned long, unsigned long);
        HRESULT RevokeClassObjects();
        HRESULT RegisterTypeLib(const char *);
        HRESULT RegisterTypeLib();
        HRESULT UnRegisterTypeLib(const char *);
        HRESULT UnRegisterTypeLib();
        HRESULT RegisterServer(int, const _GUID *);
        HRESULT UnregisterServer(const _GUID *);
        HRESULT UnregisterServer(int, const _GUID *);
        void AddCreateWndData(ATL::_AtlCreateWndData *, void *);
        void * ExtractCreateWndData();
        HRESULT CreateInstance(void *, const _GUID *, void * *);
        HRESULT RegisterAppId(const char *);
        HRESULT UnregisterAppId(const char *);
        virtual HRESULT UpdateRegistryFromResourceD(unsigned int, int, ATL::_ATL_REGMAP_ENTRY *);
        virtual HRESULT UpdateRegistryFromResourceD(const char *, int, ATL::_ATL_REGMAP_ENTRY *);
        virtual HRESULT UpdateRegistryFromResourceS(unsigned int, int, ATL::_ATL_REGMAP_ENTRY *);
        virtual HRESULT UpdateRegistryFromResourceS(const char *, int, ATL::_ATL_REGMAP_ENTRY *);
        static HRESULT RegisterProgID(const char *, const char *, const char *);
        HRESULT UpdateRegistryClass(const _GUID *, const char *, const char *, const char *, unsigned long, int);
        HRESULT UpdateRegistryClass(const _GUID *, const char *, const char *, unsigned int, unsigned long, int);
        HRESULT RegisterClassHelper(const _GUID *, const char *, const char *, const char *, unsigned long);
        HRESULT UnregisterClassHelper(const _GUID *, const char *, const char *);
        int DllMain(HINSTANCE__ *, unsigned long, void *, ATL::_ATL_OBJMAP_ENTRY30 *, const _GUID *);
        HRESULT DllCanUnloadNow();
        HRESULT DllGetClassObject(const _GUID *, const _GUID *, void * *);
        HRESULT DllRegisterServer(int);
        HRESULT DllUnregisterServer(int);
        virtual ~CComModule();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(CComModule) == 0x30, "ATL::CComModule size mismatch vs pre-release PDB");
}
