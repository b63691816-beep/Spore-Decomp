#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ebdd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cID
        {
        public:
            unsigned int mnTraitClass;  // 0x0
            unsigned int mnTraitType;  // 0x4
            bool8 operator<(const SP::Traits::cID *);
            bool8 operator==(const SP::Traits::cID *);
        };

        static_assert(sizeof(cID) == 0x8, "SP::Traits::cID size mismatch vs pre-release PDB");
    }
}
