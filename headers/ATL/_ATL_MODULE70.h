#pragma once
#include "ATL/CComCriticalSection.h"
// Generated from App1.pdb TPI stream - type_index=0x2fe20, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComCriticalSection;
}
namespace ATL {
    class _ATL_TERMFUNC_ELEM;
}

namespace ATL {
    class _ATL_MODULE70
    {
    public:
        unsigned int cbSize;  // 0x0
        long m_nLockCnt;  // 0x4
        ATL::_ATL_TERMFUNC_ELEM * m_pTermFuncs;  // 0x8
        ATL::CComCriticalSection m_csStaticDataInitAndTypeInfo;  // 0xc
        _ATL_MODULE70();
    };

    static_assert(sizeof(_ATL_MODULE70) == 0x24, "ATL::_ATL_MODULE70 size mismatch vs pre-release PDB");
}
