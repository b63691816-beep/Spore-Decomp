#pragma once
// Generated from App1.pdb TPI stream - type_index=0x384a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListNodeBase
    {
    public:
        eastl::ListNodeBase * mpNext;  // 0x0
        eastl::ListNodeBase * mpPrev;  // 0x4
        void insert(eastl::ListNodeBase *);
        void remove();
        void splice(eastl::ListNodeBase *, eastl::ListNodeBase *);
        void reverse();
        static void swap(eastl::ListNodeBase *, eastl::ListNodeBase *);
    };

    static_assert(sizeof(ListNodeBase) == 0x8, "eastl::ListNodeBase size mismatch vs pre-release PDB");
}
