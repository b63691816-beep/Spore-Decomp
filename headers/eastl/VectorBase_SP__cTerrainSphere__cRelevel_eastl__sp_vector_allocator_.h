#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/Swarm/tBufferFormat.h"
#include "SP/tTerrainLevelType.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cTerrainSphere_cRelevel.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x68ca, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cTerrainSphere_cRelevel * mpBegin;  // 0x0
        SP::cTerrainSphere_cRelevel * mpEnd;  // 0x4
        SP::cTerrainSphere_cRelevel * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(const eastl::VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ *);
        VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::cTerrainSphere_cRelevel * DoAllocate(unsigned int);
        void DoFree(SP::cTerrainSphere_cRelevel *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__cTerrainSphere__cRelevel_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
