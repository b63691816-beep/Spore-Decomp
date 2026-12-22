#pragma once
namespace SP { namespace AStarInternal { union cNodeIdx; }}
// Generated from App1.pdb TPI stream - type_index=0xcf07, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace AStarInternal {
        union cNodeIdx;
    }
}

namespace SP {
    namespace AStarInternal {
        class AStarSearchRecord
        {
        public:
            SP::AStarInternal::cNodeIdx * mpNodes;  // 0x0
            unsigned int * mpCosts;  // 0x4
            float mCostScalar;  // 0x8
        };

        static_assert(sizeof(AStarSearchRecord) == 0xc, "SP::AStarInternal::AStarSearchRecord size mismatch vs pre-release PDB");
    }
}
