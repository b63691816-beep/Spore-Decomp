#pragma once
#include "eastl/equal_to_EA__COM__IUnknown32___.h"
#include "eastl/hash_EA__COM__IUnknown32___.h"
#include "eastl/allocator.h"
#include "SP/_anonymous_namespace_/cObjectInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x311c9, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cObjectTracker
        {
        public:
            eastl::hash_map<EA::COM::IUnknown32 *,SP::cObjectInfo,eastl::hash_EA__COM__IUnknown32___,eastl::equal_to_EA__COM__IUnknown32___,eastl::allocator,0> objects;  // 0x0
            cObjectTracker(const cObjectTracker *);
            cObjectTracker();
            ~cObjectTracker();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cObjectTracker) == 0x20, "SP::cObjectTracker size mismatch vs pre-release PDB");
    }
}
