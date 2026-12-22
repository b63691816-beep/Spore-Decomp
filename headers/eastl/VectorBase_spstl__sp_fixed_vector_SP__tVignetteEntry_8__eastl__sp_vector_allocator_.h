#pragma once
#include "eastl/sp_vector_allocator.h"
#include "SP/tVignetteEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x20b83, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * mpBegin;  // 0x0
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * mpEnd;  // 0x4
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(const eastl::VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ *);
        VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * DoAllocate(unsigned int);
        void DoFree(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
