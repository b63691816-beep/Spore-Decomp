#pragma once
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14_.h"
#include "nSPSkinner/cTessellator_cube.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x35221, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPSkinner::cTessellator_cube * mpBegin;  // 0x0
        nSPSkinner::cTessellator_cube * mpEnd;  // 0x4
        nSPSkinner::cTessellator_cube * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(const eastl::VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ *);
        VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPSkinner::cTessellator_cube * DoAllocate(unsigned int);
        void DoFree(nSPSkinner::cTessellator_cube *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
