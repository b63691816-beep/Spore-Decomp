#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cc75, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

// __m64 renamed to avoid collision with GCC's builtin __m64 (xmmintrin.h) -
// this is just an 8-byte MMX-register-shaped field, not real MMX usage.

namespace SP {
    namespace cPlanetModel {
        namespace BuildContinentMap {
            namespace __l17 {
                union __unnamed
                {
                public:
                    int64 m64;  // 0x0
                    uint64 u64;  // 0x0
                };

                static_assert(sizeof(__unnamed) == 0x8, "SP::cPlanetModel::BuildContinentMap::__l17::__unnamed size mismatch vs pre-release PDB");
            }
        }
    }
}
