#pragma once
#include "eastl/allocator.h"
namespace eastl { class pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocato_606cf1cd.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3edc2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * mpBegin;  // 0x0
        eastl::pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * mpEnd;  // 0x4
        eastl::pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * mpCapacity;  // 0x8
        eastl::allocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_(const eastl::VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_ *);
        VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_(unsigned int, const eastl::allocator *);
        VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_(const eastl::allocator *);
        ~VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator_____ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_) == 0x10, "eastl::VectorBase_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator_ size mismatch vs pre-release PDB");
}
