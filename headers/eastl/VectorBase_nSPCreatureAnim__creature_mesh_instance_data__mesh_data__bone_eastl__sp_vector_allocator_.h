#pragma once
#include "eastl/sp_vector_allocator.h"
namespace nSPCreatureAnim { class creature_mesh_instance_data_mesh_data_bone; }
// Generated from App1.pdb TPI stream - type_index=0x59403, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * mpBegin;  // 0x0
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * mpEnd;  // 0x4
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(const eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ *);
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * DoAllocate(unsigned int);
        void DoFree(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
