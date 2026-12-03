#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12aa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_CreatureAnim : public eastl::allocator
    {
    public:
        SP_STL_CreatureAnim(const SP::SP_STL_CreatureAnim *);
        SP_STL_CreatureAnim(const char *);
        SP_STL_CreatureAnim();
    };

    static_assert(sizeof(SP_STL_CreatureAnim) == 0x4, "SP::SP_STL_CreatureAnim size mismatch vs pre-release PDB");
}
