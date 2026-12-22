#pragma once
namespace SP { class cAnimatingCreature; }
#include "eastl/binary_function_SP__cAnimatingCreature_const___SP__cAnimatingCreature_const___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x59f1f, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class ScreenSpaceAndNullSort : public eastl::binary_function_SP__cAnimatingCreature_const___SP__cAnimatingCreature_const___bool_
        {
        public:
            bool8 operator()(const SP::cAnimatingCreature *, const SP::cAnimatingCreature *);
        };

        static_assert(sizeof(ScreenSpaceAndNullSort) == 0x1, "SP::ScreenSpaceAndNullSort size mismatch vs pre-release PDB");
    }
}
