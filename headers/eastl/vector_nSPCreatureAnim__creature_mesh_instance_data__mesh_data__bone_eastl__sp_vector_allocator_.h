#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class creature_mesh_instance_data_mesh_data_bone; }
#include "eastl/VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x59372, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * begin() const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * begin();
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * end() const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * end();
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * data() const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * data();
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * operator[](unsigned int) const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * operator[](unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * at(unsigned int) const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * at(unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * front() const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * front();
        const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * back() const;
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * back();
        void push_back();
        void push_back(const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void pop_back();
        void insert(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * insert(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * erase(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone * erase(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void DoInsertValues(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
        void DoInsertValue(nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *, const nSPCreatureAnim::creature_mesh_instance_data_mesh_data_bone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
