#pragma once
namespace ATL { class IAtlStringMgr; }
#include "ATL/CStringData.h"
// Generated from App1.pdb TPI stream - type_index=0x301d1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CNilStringData : public ATL::CStringData
    {
    public:
        CNilStringData();
        void SetManager(ATL::IAtlStringMgr *);
        wchar_t achNil[2];  // 0x10  (was [4] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
    };

    static_assert(sizeof(CNilStringData) == 0x14, "ATL::CNilStringData size mismatch vs pre-release PDB");
}
