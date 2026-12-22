#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f2b0, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class tagWNDCLASSEXA;

namespace ATL {
    class _ATL_WNDCLASSINFOA
    {
    public:
        tagWNDCLASSEXA m_wc;  // 0x0
        const char * m_lpszOrigName;  // 0x30
        long (__near_std *pWndProc)(HWND__ *, unsigned int, unsigned int, long);  // 0x34
        const char * m_lpszCursorID;  // 0x38
        int m_bSystemCursor;  // 0x3c
        unsigned short m_atom;  // 0x40
        char m_szAutoName[37];  // 0x42
        unsigned short Register(long (__near_std *)(HWND__ *, unsigned int, unsigned int, long));
    };

    static_assert(sizeof(_ATL_WNDCLASSINFOA) == 0x68, "ATL::_ATL_WNDCLASSINFOA size mismatch vs pre-release PDB");
}
