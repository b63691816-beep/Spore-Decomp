#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class creature_body_wiggle_instance_data; }
#include "eastl/VectorBase_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14cdd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        const nSPCreatureAnim::creature_body_wiggle_instance_data * begin() const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * begin();
        const nSPCreatureAnim::creature_body_wiggle_instance_data * end() const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * end();
        eastl::reverse_iterator<nSPCreatureAnim::creature_body_wiggle_instance_data const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_body_wiggle_instance_data *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::creature_body_wiggle_instance_data const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::creature_body_wiggle_instance_data *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::creature_body_wiggle_instance_data * data() const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * data();
        const nSPCreatureAnim::creature_body_wiggle_instance_data * operator[](unsigned int) const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * operator[](unsigned int);
        const nSPCreatureAnim::creature_body_wiggle_instance_data * at(unsigned int) const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * at(unsigned int);
        const nSPCreatureAnim::creature_body_wiggle_instance_data * front() const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * front();
        const nSPCreatureAnim::creature_body_wiggle_instance_data * back() const;
        nSPCreatureAnim::creature_body_wiggle_instance_data * back();
        void push_back();
        void push_back(const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void pop_back();
        void insert(nSPCreatureAnim::creature_body_wiggle_instance_data *, unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        nSPCreatureAnim::creature_body_wiggle_instance_data * insert(nSPCreatureAnim::creature_body_wiggle_instance_data *, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        nSPCreatureAnim::creature_body_wiggle_instance_data * erase(nSPCreatureAnim::creature_body_wiggle_instance_data *, nSPCreatureAnim::creature_body_wiggle_instance_data *);
        nSPCreatureAnim::creature_body_wiggle_instance_data * erase(nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::creature_body_wiggle_instance_data *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::creature_body_wiggle_instance_data *, nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void DoInsertValues(nSPCreatureAnim::creature_body_wiggle_instance_data *, unsigned int, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
        void DoInsertValue(nSPCreatureAnim::creature_body_wiggle_instance_data *, const nSPCreatureAnim::creature_body_wiggle_instance_data *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__creature_body_wiggle_instance_data_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
