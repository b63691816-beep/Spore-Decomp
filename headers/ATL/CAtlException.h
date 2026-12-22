#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fc0a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CAtlException
    {
    public:
        CAtlException(HRESULT);
        CAtlException();
        operator long();
        HRESULT m_hr;  // 0x0
    };

    static_assert(sizeof(CAtlException) == 0x4, "ATL::CAtlException size mismatch vs pre-release PDB");
}
