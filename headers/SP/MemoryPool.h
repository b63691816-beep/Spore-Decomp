#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16335, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MemoryPool
    {
    public:
        class MemoryPoolEntry
        {
        public:
            SP::MemoryPool::MemoryPoolEntry * next;  // 0x0
        };
        MemoryPool(int, int);
        ~MemoryPool();
        void * Alloc();
        void * CAlloc();
        void Free(void *);
        void Clear();
        int count;  // 0x0
        int maxUsed;  // 0x4
        SP::MemoryPool::MemoryPoolEntry * freeList;  // 0x8
        void * data;  // 0xc
        const int size;  // 0x10
        const int total;  // 0x14
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MemoryPool) == 0x18, "SP::MemoryPool size mismatch vs pre-release PDB");
}
