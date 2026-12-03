#pragma once
#include "EA/RectT_int_.h"
#include "SP/cRectAllocator_cNode.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26ae1, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_.h"
namespace SP {
class cRectAllocator
    {
    public:
        typedef SP::cRectAllocator_cNode cNode;
        enum __unnamed {
            kInvalidAllocID = -1,
        };
        cRectAllocator(const SP::cRectAllocator *);
        cRectAllocator();
        void Clear(int, int);
        int AddRect(int, int);
        void FreeRect(int);
        EA::RectT_int_ Rect(int);
        bool8 GetAllocated();
        void SetAllocated(bool8);
    protected:
        int AddRectInternal(int, int, int);
        int NextID();
        eastl::vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_ mNodes;  // 0x0
        eastl::vector_int_eastl__sp_vector_allocator_ mFreeNodes;  // 0x10
    public:
        ~cRectAllocator();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cRectAllocator) == 0x20, "SP::cRectAllocator size mismatch vs pre-release PDB");
}
