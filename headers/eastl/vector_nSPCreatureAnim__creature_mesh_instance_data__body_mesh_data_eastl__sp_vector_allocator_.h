#pragma once
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/vector_nSPCreatureAnim__creature_mesh_instance_data__mesh_data__bone_eastl__sp_vector_allocator_.h"
#include "nSPCreatureAnim/creature_mesh_instance_data_body_mesh_data.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x593ab, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * begin() const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * begin();
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * end() const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * end();
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * data() const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * data();
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * operator[](unsigned int) const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * operator[](unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * at(unsigned int) const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * at(unsigned int);
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * front() const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * front();
        const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * back() const;
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * back();
        void push_back();
        void push_back(const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void pop_back();
        void insert(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * insert(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * erase(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data * erase(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void DoInsertValues(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, unsigned int, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
        void DoInsertValue(nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *, const nSPCreatureAnim::creature_mesh_instance_data_body_mesh_data *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__creature_mesh_instance_data__body_mesh_data_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
