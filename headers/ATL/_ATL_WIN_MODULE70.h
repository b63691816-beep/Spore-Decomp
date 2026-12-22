#pragma once
#include "ATL/CComCriticalSection.h"
#include "ATL/CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___.h"
// Generated from App1.pdb TPI stream - type_index=0x2fe19, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComCriticalSection;
}
namespace ATL {
    class _AtlCreateWndData;
}

namespace ATL {
    class _ATL_WIN_MODULE70
    {
    public:
        unsigned int cbSize;  // 0x0
        ATL::CComCriticalSection m_csWindowCreate;  // 0x4
        ATL::_AtlCreateWndData * m_pCreateWndList;  // 0x1c
        ATL::CSimpleArray_unsigned_short_ATL__CSimpleArrayEqualHelper_unsigned_short___ m_rgWindowClassAtoms;  // 0x20
        _ATL_WIN_MODULE70(const ATL::_ATL_WIN_MODULE70 *);
        _ATL_WIN_MODULE70();
        ~_ATL_WIN_MODULE70();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(_ATL_WIN_MODULE70) == 0x2c, "ATL::_ATL_WIN_MODULE70 size mismatch vs pre-release PDB");
}
