#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b72, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        namespace GeneralAllocatorDebug {
            namespace HashTable {
                class HashPair
                {
                public:
                    HashPair(const void *, char *, EA::Allocator::GeneralAllocatorDebug::HashTable::HashPair *);
                    const void * mpKey;  // 0x0
                    char * mpValue;  // 0x4
                    EA::Allocator::GeneralAllocatorDebug::HashTable::HashPair * mpNext;  // 0x8
                    void __dflt_ctor_closure();
                };

                static_assert(sizeof(HashPair) == 0xc, "EA::Allocator::GeneralAllocatorDebug::HashTable::HashPair size mismatch vs pre-release PDB");
            }
        }
    }
}
