#pragma once
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x37a5b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}

namespace eastl {
    class DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_
    {
        class Decrement {};
        class Increment {};

    public:
        SP::cSPEditorBlock * * mpCurrent;  // 0x0
        SP::cSPEditorBlock * * mpBegin;  // 0x4
        SP::cSPEditorBlock * * mpEnd;  // 0x8
        SP::cSPEditorBlock * * * mpCurrentArrayPtr;  // 0xc
        DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_::Decrement);
        DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_::Increment);
        DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *);
        DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_(SP::cSPEditorBlock * * *, SP::cSPEditorBlock * *);
        DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_();
        SP::cSPEditorBlock * * operator->();
        SP::cSPEditorBlock * * operator*();
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ operator++(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ * operator++();
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ operator--(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ * operator--();
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ * operator+=(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ * operator-=(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ operator+(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ operator-(int);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ copy(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::integral_constant_bool_0_);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ copy(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::integral_constant_bool_1_);
        void copy_backward(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::integral_constant_bool_0_);
        void copy_backward(const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, const eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ *, eastl::integral_constant_bool_1_);
        void SetSubarray(SP::cSPEditorBlock * * *);
    };

    static_assert(sizeof(DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_) == 0x10, "eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ size mismatch vs pre-release PDB");
}
