#pragma once
namespace ATL { class _ATL_REGMAP_ENTRY; }
#include "ATL/_ATL_MODULE70.h"
// Generated from App1.pdb TPI stream - type_index=0x2fea8, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IGlobalInterfaceTable;
class IRegistrarBase;

namespace ATL {
    class CAtlModule : public ATL::_ATL_MODULE70
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static _GUID m_libid;  // static const/member (value not captured)
        IGlobalInterfaceTable * m_pGIT;  // 0x28
        CAtlModule(const ATL::CAtlModule *);
        CAtlModule();
        void Term();
        virtual ~CAtlModule();
        virtual long Lock();
        virtual long Unlock();
        virtual long GetLockCount();
        HRESULT AddTermFunc(void (__near_std *)(unsigned long), unsigned long);
        virtual HRESULT GetGITPtr(IGlobalInterfaceTable * *);
        virtual HRESULT AddCommonRGSReplacements(IRegistrarBase *) = 0;
        HRESULT UpdateRegistryFromResourceS(unsigned int, int, ATL::_ATL_REGMAP_ENTRY *);
        HRESULT UpdateRegistryFromResourceS(const char *, int, ATL::_ATL_REGMAP_ENTRY *);
        static void EscapeSingleQuote(wchar_t *, const wchar_t *);
        static const char * FindOneOf(const char *, const char *);
        static int WordCmpI(const char *, const char *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlModule) == 0x2c, "ATL::CAtlModule size mismatch vs pre-release PDB");
}
