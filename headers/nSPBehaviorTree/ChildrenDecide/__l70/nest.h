#pragma once
namespace EA { namespace Random { class RandomMersenneTwister; }}
// Generated from App1.pdb TPI stream - type_index=0x2b091, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    namespace ChildrenDecide {
        namespace __l70 {
            class nest
            {
            public:
                static void ShuffleChildren(unsigned char *, unsigned int, EA::Random::RandomMersenneTwister *, unsigned int, void *, double);
            };

            static_assert(sizeof(nest) == 0x1, "nSPBehaviorTree::ChildrenDecide::__l70::nest size mismatch vs pre-release PDB");
        }
    }
}
