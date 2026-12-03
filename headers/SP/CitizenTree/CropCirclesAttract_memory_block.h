#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x215c4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace CitizenTree {
        class CropCirclesAttract_memory_block
        {
        public:
            float mTimer;  // 0x0
            cSPVector3 mCropCirclePos;  // 0x4
            CropCirclesAttract_memory_block(const SP::CitizenTree::CropCirclesAttract_memory_block *);
            CropCirclesAttract_memory_block();
        };

        static_assert(sizeof(CropCirclesAttract_memory_block) == 0x10, "SP::CitizenTree::CropCirclesAttract_memory_block size mismatch vs pre-release PDB");
    }
}
