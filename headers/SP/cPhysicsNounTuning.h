#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned_int__eastl__0376ce89.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x12b54, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPhysicsNounTuning
    {
    public:
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0x0
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSubTypes;  // 0x4
        cPhysicsNounTuning(const SP::cPhysicsNounTuning *);
        cPhysicsNounTuning();
        ~cPhysicsNounTuning();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPhysicsNounTuning) == 0x24, "SP::cPhysicsNounTuning size mismatch vs pre-release PDB");
}
