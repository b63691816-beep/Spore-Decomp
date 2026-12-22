#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x18f41, size=0x10b30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFluidPartition
    {
    public:
        class PosVel
        {
        public:
            cSPVector3 pos;  // 0x0
            cSPVector3 vel;  // 0xc
            int index;  // 0x18
            PosVel(const SP::cFluidPartition::PosVel *);
            PosVel();
        };
        int numEntries[300];  // 0x0  (was [1200] in PDB dump: dim was bytes, sizeof(int)=4)
        SP::cFluidPartition::PosVel partitionEntry[2400];  // 0x4b0  (was [224][67200] in PDB dump: 2nd dim was bytes; real size 0x10680)
        cFluidPartition(const SP::cFluidPartition *);
        cFluidPartition();
    };

    static_assert(sizeof(cFluidPartition) == 0x10b30, "SP::cFluidPartition size mismatch vs pre-release PDB");
}
