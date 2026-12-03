#pragma once
#include "SP/SP_STL_Sound.h"
#include "eastl/ListNodeBase.h"
namespace eastl { class ListNode_unsigned_int_; }
#include "eastl/ListNode_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x960b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}
namespace eastl {
    class ListNodeBase;
}

namespace eastl {
    class ListBase_unsigned_int_SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::ListNodeBase mNode;  // 0x0
        SP::SP_STL_Sound mAllocator;  // 0x8
    public:
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        ListBase_unsigned_int_SP__SP_STL_Sound_(const eastl::ListBase_unsigned_int_SP__SP_STL_Sound_ *);
        ListBase_unsigned_int_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~ListBase_unsigned_int_SP__SP_STL_Sound_();
        eastl::ListNode_unsigned_int_ * DoAllocateNode();
        void DoFreeNode(eastl::ListNode_unsigned_int_ *);
        void DoInit();
        void DoClear();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListBase_unsigned_int_SP__SP_STL_Sound_) == 0xc, "eastl::ListBase_unsigned_int_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
