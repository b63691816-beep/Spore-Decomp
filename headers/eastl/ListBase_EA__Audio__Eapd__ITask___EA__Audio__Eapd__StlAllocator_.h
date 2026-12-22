#pragma once
#include "EA/Audio/Eapd/StlAllocator.h"
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_EA__Audio__Eapd__ITask___; }
#include "eastl/ListNode_EA__Audio__Eapd__ITask___.h"
// Generated from App1.pdb TPI stream - type_index=0x5d3f2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StlAllocator;
        }
    }
}
namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        EA::Audio::Eapd::StlAllocator mAllocator;  // 0x8
    public:
        EA::Audio::Eapd::StlAllocator * get_allocator();
        void set_allocator(const EA::Audio::Eapd::StlAllocator *);
    protected:
        ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(const eastl::ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *);
        ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(const EA::Audio::Eapd::StlAllocator *);
        ~ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_();
        eastl::ListNode_EA__Audio__Eapd__ITask___ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_EA__Audio__Eapd__ITask___ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_) == 0x14, "eastl::ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ size mismatch vs pre-release PDB");
}
