#pragma once
namespace SP { class cSPCreatureAnimal; }
// Generated from App1.pdb TPI stream - type_index=0x2d384, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cSetSizeCompare
        {
        public:
            bool8 operator()(SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *);
        };

        static_assert(sizeof(cSetSizeCompare) == 0x1, "SP::cSetSizeCompare size mismatch vs pre-release PDB");
    }
}
