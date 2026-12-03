#pragma once
#include "ATL/CComCriticalSection.h"
#include "ATL/CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______.h"
// Generated from App1.pdb TPI stream - type_index=0x2fc43, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComCriticalSection;
}
class HINSTANCE__;
class _GUID;

namespace ATL {
    class _ATL_BASE_MODULE70
    {
    public:
        unsigned int cbSize;  // 0x0
        HINSTANCE__ * m_hInst;  // 0x4
        HINSTANCE__ * m_hInstResource;  // 0x8
        bool8 m_bNT5orWin98;  // 0xc
        unsigned long dwAtlBuildVer;  // 0x10
        const _GUID * pguidVer;  // 0x14
        ATL::CComCriticalSection m_csResource;  // 0x18
        ATL::CSimpleArray_HINSTANCE_____ATL__CSimpleArrayEqualHelper_HINSTANCE_______ m_rgResourceInstance;  // 0x30
        _ATL_BASE_MODULE70(const ATL::_ATL_BASE_MODULE70 *);
        _ATL_BASE_MODULE70();
        ~_ATL_BASE_MODULE70();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(_ATL_BASE_MODULE70) == 0x3c, "ATL::_ATL_BASE_MODULE70 size mismatch vs pre-release PDB");
}
