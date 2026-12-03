#pragma once
#include "ATL/CComCriticalSection.h"
// Generated from App1.pdb TPI stream - type_index=0x2fe0b, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComCriticalSection;
}
namespace ATL {
    class _ATL_OBJMAP_ENTRY30;
}
class HINSTANCE__;

namespace ATL {
    class _ATL_COM_MODULE70
    {
    public:
        unsigned int cbSize;  // 0x0
        HINSTANCE__ * m_hInstTypeLib;  // 0x4
        ATL::_ATL_OBJMAP_ENTRY30 * * m_ppAutoObjMapFirst;  // 0x8
        ATL::_ATL_OBJMAP_ENTRY30 * * m_ppAutoObjMapLast;  // 0xc
        ATL::CComCriticalSection m_csObjMap;  // 0x10
        _ATL_COM_MODULE70();
    };

    static_assert(sizeof(_ATL_COM_MODULE70) == 0x28, "ATL::_ATL_COM_MODULE70 size mismatch vs pre-release PDB");
}
