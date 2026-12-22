#pragma once
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c23a, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace nProcLevelGen {
        class tTerrainObstacle
        {
        public:
            cSPVector3 mPosition;  // 0x0
            float mRadius;  // 0xc
            bool8 mbIsResourceNode;  // 0x10
            int mContinentID;  // 0x14
            eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mRulesFailed;  // 0x18
            tTerrainObstacle(const SP::nProcLevelGen::tTerrainObstacle *);
            tTerrainObstacle();
            ~tTerrainObstacle();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(tTerrainObstacle) == 0x34, "SP::nProcLevelGen::tTerrainObstacle size mismatch vs pre-release PDB");
    }
}
