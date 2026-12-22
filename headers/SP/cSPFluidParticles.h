#pragma once
#include "SP/cFluidPartition.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x18f58, size=0x2e000
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFluidPartition;
}
class cSPVector3;

namespace SP {
    class cSPFluidParticles
    {
    public:
        int buffer;  // 0x0
        cSPVector3 position[1500];  // 0x4  (was [18000] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 velocity[1500];  // 0x4654  (was [18000] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 position_offset[1500];  // 0x8ca4  (was [18000] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 acceleration[1500];  // 0xd2f4  (was [18000] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 goal_position_delta[1500];  // 0x11944  (was [18000] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        float density[1500];  // 0x15f94  (was [6000] in PDB dump: dim was bytes, sizeof(float)=4)
        float pressure[1500];  // 0x17704  (was [6000] in PDB dump: dim was bytes, sizeof(float)=4)
        int data[1500];  // 0x18e74  (was [6000] in PDB dump: dim was bytes, sizeof(int)=4)
        int free_list[1500];  // 0x1a5e4  (was [6000] in PDB dump: dim was bytes, sizeof(int)=4)
        int countUsedParticles;  // 0x1bd54
        int maxUsedParticles;  // 0x1bd58
        int firstFreeParticle;  // 0x1bd5c
        float cellDensity[300];  // 0x1bd60  (was [1200] in PDB dump: dim was bytes, sizeof(float)=4)
        cSPVector3 cellVelocity[300];  // 0x1c210  (was [3600] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        float cellVelMagnitude[300];  // 0x1d020  (was [1200] in PDB dump: dim was bytes, sizeof(float)=4)
        SP::cFluidPartition partition;  // 0x1d4d0
        cSPFluidParticles(const SP::cSPFluidParticles *);
        cSPFluidParticles();
    };

    static_assert(sizeof(cSPFluidParticles) == 0x2e000, "SP::cSPFluidParticles size mismatch vs pre-release PDB");
}
