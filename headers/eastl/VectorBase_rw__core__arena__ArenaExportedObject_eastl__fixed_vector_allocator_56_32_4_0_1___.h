#pragma once
namespace eastl { class fixed_vector_allocator_56_32_4_0_1_; }
#include "eastl/fixed_vector_allocator_56_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x45278, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaExportedObject;
        }
    }
}

namespace eastl {
    class VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        rw::core::arena::ArenaExportedObject * mpBegin;  // 0x0
        rw::core::arena::ArenaExportedObject * mpEnd;  // 0x4
        rw::core::arena::ArenaExportedObject * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_56_32_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(const eastl::VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ *);
        VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
        VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
        ~VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___();
        eastl::fixed_vector_allocator_56_32_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
    protected:
        rw::core::arena::ArenaExportedObject * DoAllocate(unsigned int);
        void DoFree(rw::core::arena::ArenaExportedObject *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___) == 0x14, "eastl::VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ size mismatch vs pre-release PDB");
}
