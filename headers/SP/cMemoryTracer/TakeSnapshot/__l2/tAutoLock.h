#pragma once
// Generated from App1.pdb TPI stream - type_index=0x428ce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class GeneralAllocatorDebug;
    }
}

namespace SP {
    namespace cMemoryTracer {
        namespace TakeSnapshot {
            namespace __l2 {
                class tAutoLock
                {
                public:
                    EA::Allocator::GeneralAllocatorDebug * mpGAD;  // 0x0
                    tAutoLock(EA::Allocator::GeneralAllocatorDebug *);
                    ~tAutoLock();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(tAutoLock) == 0x4, "SP::cMemoryTracer::TakeSnapshot::__l2::tAutoLock size mismatch vs pre-release PDB");
            }
        }
    }
}
