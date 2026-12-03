#pragma once
namespace SP { class cUICard; }
#include "eastl/binary_function_SP__cUICard___SP__cUICard___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c0fe, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class CompareMissionCards : public eastl::binary_function_SP__cUICard___SP__cUICard___bool_
        {
        public:
            CompareMissionCards();
            bool8 operator()(const SP::cUICard *, const SP::cUICard *);
        };

        static_assert(sizeof(CompareMissionCards) == 0x1, "SP::CompareMissionCards size mismatch vs pre-release PDB");
    }
}
