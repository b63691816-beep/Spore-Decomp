#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/COM/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x160b0, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceColonyTuning : public EA::COM::RefCountVTemplate_int_
    {
    public:
        cSPSpaceColonyTuning(const SP::cSPSpaceColonyTuning *);
        cSPSpaceColonyTuning();
        virtual ~cSPSpaceColonyTuning();
        void Init();
        const float GetTerritoryRadius();
        const int GetRingSamplePointCount();
        const float GetRingHeightOffset();
        const int GetMaxSpicePerColony();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceColonyTuning) == 0xc, "SP::cSPSpaceColonyTuning size mismatch vs pre-release PDB");
}
