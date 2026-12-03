#pragma once
namespace SP { namespace Traits { class cFeatureVector; }}
// Generated from App1.pdb TPI stream - type_index=0x3fa60, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class ManhattanDistance
        {
        public:
            float operator()(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
        };

        static_assert(sizeof(ManhattanDistance) == 0x1, "SP::Traits::ManhattanDistance size mismatch vs pre-release PDB");
    }
}
