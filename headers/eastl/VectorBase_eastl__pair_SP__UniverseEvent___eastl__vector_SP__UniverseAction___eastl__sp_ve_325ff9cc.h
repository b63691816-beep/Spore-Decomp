#pragma once
#include "eastl/allocator.h"
namespace eastl { class pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___; }
#include "eastl/pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__UniverseAction___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x234ad, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ * mpBegin;  // 0x0
        eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ * mpEnd;  // 0x4
        eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ * mpCapacity;  // 0x8
        eastl::allocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_(const eastl::VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_ *);
        VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_(unsigned int, const eastl::allocator *);
        VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_(const eastl::allocator *);
        ~VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_) == 0x10, "eastl::VectorBase_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator_ size mismatch vs pre-release PDB");
}
