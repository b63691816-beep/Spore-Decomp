#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_EA__ResourceMan__Database___; }
#include "eastl/ListNode_EA__ResourceMan__Database___.h"
// Generated from App1.pdb TPI stream - type_index=0x38182, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}
namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x8
    public:
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(const eastl::ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ *);
        ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_();
        eastl::ListNode_EA__ResourceMan__Database___ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_EA__ResourceMan__Database___ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_) == 0x14, "eastl::ListBase_EA__ResourceMan__Database___EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
