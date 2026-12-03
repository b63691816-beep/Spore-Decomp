#pragma once
#include "eastl/ListNodeBase.h"
namespace EA { namespace Audio { namespace Eapd { class FixedStlAllocator_12_; }}}
namespace eastl { class ListNode_unsigned_int_; }
#include "EA/Audio/Eapd/FixedStlAllocator_12_.h"
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c994, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        EA::Audio::Eapd::FixedStlAllocator_12_ mAllocator;  // 0x8
    public:
        EA::Audio::Eapd::FixedStlAllocator_12_ * get_allocator();
        void set_allocator(const EA::Audio::Eapd::FixedStlAllocator_12_ *);
    protected:
        ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(const eastl::ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ *);
        ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___(const EA::Audio::Eapd::FixedStlAllocator_12_ *);
        ~ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___();
        eastl::ListNode_unsigned_int_ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_unsigned_int_ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___) == 0x38, "eastl::ListBase_unsigned_int_EA__Audio__Eapd__FixedStlAllocator_12___ size mismatch vs pre-release PDB");
}
