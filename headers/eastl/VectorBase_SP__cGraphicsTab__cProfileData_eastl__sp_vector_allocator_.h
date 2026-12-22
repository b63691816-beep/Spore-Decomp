#pragma once
#include "SP/cGraphicsTab_cProfileData.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1d6f5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cGraphicsTab_cProfileData * mpBegin;  // 0x0
        SP::cGraphicsTab_cProfileData * mpEnd;  // 0x4
        SP::cGraphicsTab_cProfileData * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(const eastl::VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ *);
        VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::cGraphicsTab_cProfileData * DoAllocate(unsigned int);
        void DoFree(SP::cGraphicsTab_cProfileData *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
