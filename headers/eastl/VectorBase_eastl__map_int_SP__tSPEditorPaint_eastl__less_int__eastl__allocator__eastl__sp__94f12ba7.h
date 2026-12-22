#pragma once
#include "eastl/sp_vector_allocator.h"
namespace eastl { class map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_; }
#include "eastl/less_int_.h"
#include "eastl/map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37d2f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ * mpBegin;  // 0x0
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ * mpEnd;  // 0x4
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(const eastl::VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ *);
        VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ * DoAllocate(unsigned int);
        void DoFree(eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
