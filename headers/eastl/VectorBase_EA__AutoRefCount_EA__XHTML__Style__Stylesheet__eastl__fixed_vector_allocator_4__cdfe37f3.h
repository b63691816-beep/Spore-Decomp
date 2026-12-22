#pragma once
namespace EA { class AutoRefCount_EA__XHTML__Style__Stylesheet_; }
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "EA/AutoRefCount_EA__XHTML__Style__Stylesheet_.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3cfa1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * mpBegin;  // 0x0
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * mpEnd;  // 0x4
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * mpCapacity;  // 0x8
        eastl::fixed_vector_allocator_4_16_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___();
        eastl::fixed_vector_allocator_4_16_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
    protected:
        EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ * DoAllocate(unsigned int);
        void DoFree(EA::AutoRefCount_EA__XHTML__Style__Stylesheet_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::VectorBase_EA__AutoRefCount_EA__XHTML__Style__Stylesheet__eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
