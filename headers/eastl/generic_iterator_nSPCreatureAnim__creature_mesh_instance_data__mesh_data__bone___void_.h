#pragma once
namespace nSPCreatureAnim { class creature_mesh_instance_data_mesh_data_bone; }
// Generated from App1.pdb TPI stream - type_index=0x593c4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_
    {
    protected:
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_(const eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ *);
        generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * *);
        generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_();
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * operator*();
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * operator->();
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ * operator--();
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ operator-(const int *);
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone___void_ size mismatch vs pre-release PDB");
}
