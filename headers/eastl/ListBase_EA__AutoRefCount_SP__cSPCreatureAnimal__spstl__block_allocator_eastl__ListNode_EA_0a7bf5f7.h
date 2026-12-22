#pragma once
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___; }
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___.h"
// Generated from App1.pdb TPI stream - type_index=0x1431d, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        spstl::block_allocator<eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___,8> mAllocator;  // 0x8
    public:
        spstl::block_allocator<eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___,8> * get_allocator();
        void set_allocator(const spstl::block_allocator<eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___,8> *);
    protected:
        ListBase_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___(const spstl::block_allocator<eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___,8> *);
        ~ListBase_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___();
        eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___) == 0x28, "eastl::ListBase_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___ size mismatch vs pre-release PDB");
}
