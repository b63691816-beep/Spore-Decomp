#pragma once
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__boundary_vertex_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cMesh__texture_chart__vbuffer_idxvertex_eastl__sp_vector_allocator_.h"
// Note: eastl/fixed_vector_..._texture_chart___16_1_.h include removed - circular
// (that file itself inherits, transitively, from THIS class). Not actually needed.
#include "eastl/allocator.h"
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cMesh_texture_chart.h"
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x362cb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___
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
        eastl::fixed_vector_allocator_4_16_4_0_1_ mAllocator;  // 0xc
    public:
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___();
        eastl::fixed_vector_allocator_4_16_4_0_1_ * get_allocator();
        void set_allocator(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
    protected:
        nSPSkinner::cMesh_texture_chart * * DoAllocate(unsigned int);
        void DoFree(nSPSkinner::cMesh_texture_chart * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::VectorBase_nSPSkinner__cMesh__texture_chart___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
