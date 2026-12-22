#pragma once
namespace SP { class cHeapEntry; }
#include "eastl/vector_SP__cHeapEntry___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36ccd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHeap
    {
    public:
        void Insert(SP::cHeapEntry *);
        void Delete(SP::cHeapEntry *);
        void Update(SP::cHeapEntry *);
        const SP::cHeapEntry * Min();
        SP::cHeapEntry * RemoveMin();
        int NumItems();
        void HeapifyUp(int);
        void HeapifyDown(int);
        int Parent(int);
        int Left(int);
        int Right(int);
        eastl::vector_SP__cHeapEntry___eastl__sp_vector_allocator_ mHeapEntries;  // 0x0
        cHeap(const SP::cHeap *);
        cHeap();
        ~cHeap();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHeap) == 0x10, "SP::cHeap size mismatch vs pre-release PDB");
}
