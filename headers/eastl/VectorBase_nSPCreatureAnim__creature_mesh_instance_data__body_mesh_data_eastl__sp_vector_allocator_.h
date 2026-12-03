#pragma once
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "nSPCreatureAnim/creature_mesh_instance_data_body_mesh_data.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x593d5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * mpBegin;  // 0x0
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * mpEnd;  // 0x4
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(const eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ *);
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * DoAllocate(unsigned int);
        void DoFree(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
