#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ff23, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IStream;
class _GUID;

namespace ATL {
    class _AtlAptCreateObjData
    {
    public:
        HRESULT (__near_std *pfnCreateInstance)(void *, const _GUID *, void * *);  // 0x0
        const _GUID * piid;  // 0x4
        void * hEvent;  // 0x8
        IStream * pStream;  // 0xc
        HRESULT hRes;  // 0x10
    };

    static_assert(sizeof(_AtlAptCreateObjData) == 0x14, "ATL::_AtlAptCreateObjData size mismatch vs pre-release PDB");
}
