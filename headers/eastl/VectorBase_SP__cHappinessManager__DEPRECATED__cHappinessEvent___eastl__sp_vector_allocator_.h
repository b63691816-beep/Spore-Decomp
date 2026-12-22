#pragma once
#include "SP/cHappinessManager__DEPRECATED_cHappinessEvent.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x31c62, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * mpBegin;  // 0x0
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * mpEnd;  // 0x4
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(const eastl::VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ *);
        VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * DoAllocate(unsigned int);
        void DoFree(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
