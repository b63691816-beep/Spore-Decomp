#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b72, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened: real nested class EA::Allocator::GeneralAllocatorDebug::HashTable::HashPair,
// was wrongly dumped as namespace GeneralAllocatorDebug::HashTable (Fix: wrongly-nested-namespace).

namespace EA {
    namespace Allocator {
        class GeneralAllocatorDebug_HashTable_HashPair
        {
        public:
            GeneralAllocatorDebug_HashTable_HashPair(const void *, char *, EA::Allocator::GeneralAllocatorDebug_HashTable_HashPair *);
            const void * mpKey;  // 0x0
            char * mpValue;  // 0x4
            EA::Allocator::GeneralAllocatorDebug_HashTable_HashPair * mpNext;  // 0x8
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(GeneralAllocatorDebug_HashTable_HashPair) == 0xc, "EA::Allocator::GeneralAllocatorDebug::HashTable::HashPair size mismatch vs pre-release PDB");
    }
}
