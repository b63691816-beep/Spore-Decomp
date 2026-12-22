#pragma once
namespace SP { class cFruitGroup; }
#include "eastl/binary_function_SP__cFruitGroup___SP__cFruitGroup___bool_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x32957, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class SortFruitGroupsByDistance : public eastl::binary_function_SP__cFruitGroup___SP__cFruitGroup___bool_
    {
    public:
        SortFruitGroupsByDistance(const cSPVector3 *);
        const cSPVector3 * pos;  // 0x0
        bool8 operator()(const SP::cFruitGroup *, const SP::cFruitGroup *);
    };

    static_assert(sizeof(SortFruitGroupsByDistance) == 0x4, "SP::SortFruitGroupsByDistance size mismatch vs pre-release PDB");
}
