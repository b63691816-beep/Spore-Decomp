#pragma once
namespace SP { namespace Pollen { class cITransaction; }}
// Generated from App1.pdb TPI stream - type_index=0x3e2aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class TypeIDEquals
        {
        public:
            unsigned int mnTest;  // 0x0
            TypeIDEquals(unsigned int);
            bool8 operator()(const SP::Pollen::cITransaction *);
        };

        static_assert(sizeof(TypeIDEquals) == 0x4, "SP::Pollen::TypeIDEquals size mismatch vs pre-release PDB");
    }
}
