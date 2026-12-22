#pragma once
#include "SP/cMaterialManager_cExternalRef.h"
namespace eastl { class fixed_vector_allocator_16_16_4_0_1_; }
#include "eastl/fixed_vector_allocator_16_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x46fff, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cMaterialManager_cExternalRef * mpBegin;  // 0x0
        SP::cMaterialManager_cExternalRef * mpEnd;  // 0x4
        SP::cMaterialManager_cExternalRef * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_16_16_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___(const eastl::VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___ *);
        VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
        VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___(const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
        ~VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___();
        eastl::fixed_vector_allocator_16_16_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_16_16_4_0_1_ *);
    protected:
        SP::cMaterialManager_cExternalRef * DoAllocate(unsigned int);
        void DoFree(SP::cMaterialManager_cExternalRef *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___) == 0x14, "eastl::VectorBase_SP__cMaterialManager__cExternalRef_eastl__fixed_vector_allocator_16_16_4_0_1___ size mismatch vs pre-release PDB");
}
