#pragma once
namespace ATL { class _ATL_CATMAP_ENTRY; }
// Generated from App1.pdb TPI stream - type_index=0x2fdf2, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IUnknown;
class _GUID;

namespace ATL {
    class _ATL_OBJMAP_ENTRY30
    {
    public:
        const _GUID * pclsid;  // 0x0
        HRESULT (__near_std *pfnUpdateRegistry)(int);  // 0x4
        HRESULT (__near_std *pfnGetClassObject)(void *, const _GUID *, void * *);  // 0x8
        HRESULT (__near_std *pfnCreateInstance)(void *, const _GUID *, void * *);  // 0xc
        IUnknown * pCF;  // 0x10
        unsigned long dwRegister;  // 0x14
        const char * (__near_std *pfnGetObjectDescription)(void);  // 0x18
        const ATL::_ATL_CATMAP_ENTRY * (__near_c *pfnGetCategoryMap)(void);  // 0x1c
        HRESULT RevokeClassObject();
        HRESULT RegisterClassObject(unsigned long, unsigned long);
        void (__near_std *pfnObjectMain)(bool8);  // 0x20
    };

    static_assert(sizeof(_ATL_OBJMAP_ENTRY30) == 0x24, "ATL::_ATL_OBJMAP_ENTRY30 size mismatch vs pre-release PDB");
}
