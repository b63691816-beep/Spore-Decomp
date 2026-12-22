#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fc6a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class AirAttack_memory_block
        {
        public:
        enum __unnamed {
                kNoTarget = 0,
                kLiningUp = 1,
                kStrafing = 2,
            };
            int mState;  // 0x0
            bool8 mbBuiltNextPoint;  // 0x4
            AirAttack_memory_block();
        };

        static_assert(sizeof(AirAttack_memory_block) == 0x8, "SP::VehicleTree::AirAttack_memory_block size mismatch vs pre-release PDB");
    }
}
