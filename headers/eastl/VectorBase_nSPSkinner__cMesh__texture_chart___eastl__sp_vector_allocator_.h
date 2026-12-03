#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
#include "eastl/fixed_vector_nSPSkinner__cMesh__texture_chart___16_1_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_texture_chart.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x3571a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPSkinner::cMesh_texture_chart * * mpBegin;  // 0x0
        nSPSkinner::cMesh_texture_chart * * mpEnd;  // 0x4
        nSPSkinner::cMesh_texture_chart * * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(const eastl::VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ *);
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPSkinner::cMesh_texture_chart * * DoAllocate(unsigned int);
        void DoFree(nSPSkinner::cMesh_texture_chart * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPSkinner__cMesh__texture_chart___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
