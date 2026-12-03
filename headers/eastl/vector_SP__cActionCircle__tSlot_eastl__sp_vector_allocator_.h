#pragma once
#include "SP/cActionCircle_tSlot.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7311, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_(const eastl::vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_ *);
        vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_(unsigned int, const SP::cActionCircle_tSlot *, const eastl::sp_vector_allocator *);
        vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cActionCircle_tSlot *);
        const SP::cActionCircle_tSlot * begin() const;
        SP::cActionCircle_tSlot * begin();
        const SP::cActionCircle_tSlot * end() const;
        SP::cActionCircle_tSlot * end();
        eastl::reverse_iterator<SP::cActionCircle_tSlot const *> rbegin() const;
        eastl::reverse_iterator<SP::cActionCircle_tSlot *> rbegin();
        eastl::reverse_iterator<SP::cActionCircle_tSlot const *> rend() const;
        eastl::reverse_iterator<SP::cActionCircle_tSlot *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cActionCircle_tSlot *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cActionCircle_tSlot * data() const;
        SP::cActionCircle_tSlot * data();
        const SP::cActionCircle_tSlot * operator[](unsigned int) const;
        SP::cActionCircle_tSlot * operator[](unsigned int);
        const SP::cActionCircle_tSlot * at(unsigned int) const;
        SP::cActionCircle_tSlot * at(unsigned int);
        const SP::cActionCircle_tSlot * front() const;
        SP::cActionCircle_tSlot * front();
        const SP::cActionCircle_tSlot * back() const;
        SP::cActionCircle_tSlot * back();
        void push_back();
        void push_back(const SP::cActionCircle_tSlot *);
        void pop_back();
        void insert(SP::cActionCircle_tSlot *, unsigned int, const SP::cActionCircle_tSlot *);
        SP::cActionCircle_tSlot * insert(SP::cActionCircle_tSlot *, const SP::cActionCircle_tSlot *);
        SP::cActionCircle_tSlot * erase(SP::cActionCircle_tSlot *, SP::cActionCircle_tSlot *);
        SP::cActionCircle_tSlot * erase(SP::cActionCircle_tSlot *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cActionCircle_tSlot *);
    protected:
        void DoDestroyValues(SP::cActionCircle_tSlot *, SP::cActionCircle_tSlot *);
        void DoAssignValues(unsigned int, const SP::cActionCircle_tSlot *);
        void DoInsertValues(SP::cActionCircle_tSlot *, unsigned int, const SP::cActionCircle_tSlot *);
        void DoInsertValue(SP::cActionCircle_tSlot *, const SP::cActionCircle_tSlot *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
