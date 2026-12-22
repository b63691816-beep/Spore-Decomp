#pragma once
#include "nSPSkinner/cPaintVarEvalList_Modifier.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x39774, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPSkinner::cPaintVarEvalList_Modifier * mpBegin;  // 0x0
        nSPSkinner::cPaintVarEvalList_Modifier * mpEnd;  // 0x4
        nSPSkinner::cPaintVarEvalList_Modifier * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(const eastl::VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ *);
        VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPSkinner::cPaintVarEvalList_Modifier * DoAllocate(unsigned int);
        void DoFree(nSPSkinner::cPaintVarEvalList_Modifier *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
