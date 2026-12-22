#pragma once
namespace SP { class cFieldDef; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cFieldDef_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19ee7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cFieldDef_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cFieldDef_const___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cFieldDef_const___eastl__sp_vector_allocator_(const eastl::vector_SP__cFieldDef_const___eastl__sp_vector_allocator_ *);
        vector_SP__cFieldDef_const___eastl__sp_vector_allocator_(unsigned int, const SP::cFieldDef * *, const eastl::sp_vector_allocator *);
        vector_SP__cFieldDef_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cFieldDef_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cFieldDef_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cFieldDef_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cFieldDef * *);
        const SP::cFieldDef * * begin();
        const SP::cFieldDef * * end();
        eastl::reverse_iterator<SP::cFieldDef const * const *> rbegin() const;
        eastl::reverse_iterator<SP::cFieldDef const * *> rbegin();
        eastl::reverse_iterator<SP::cFieldDef const * const *> rend() const;
        eastl::reverse_iterator<SP::cFieldDef const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cFieldDef * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cFieldDef * * data();
        const SP::cFieldDef * * operator[](unsigned int);
        const SP::cFieldDef * * at(unsigned int);
        const SP::cFieldDef * * front();
        const SP::cFieldDef * * back();
        void push_back();
        void push_back(const SP::cFieldDef * *);
        void pop_back();
        void insert(const SP::cFieldDef * *, unsigned int, const SP::cFieldDef * *);
        const SP::cFieldDef * * insert(const SP::cFieldDef * *, const SP::cFieldDef * *);
        const SP::cFieldDef * * erase(const SP::cFieldDef * *, const SP::cFieldDef * *);
        const SP::cFieldDef * * erase(const SP::cFieldDef * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cFieldDef * *);
    protected:
        void DoDestroyValues(const SP::cFieldDef * *, const SP::cFieldDef * *);
        void DoAssignValues(unsigned int, const SP::cFieldDef * *);
        void DoInsertValues(const SP::cFieldDef * *, unsigned int, const SP::cFieldDef * *);
        void DoInsertValue(const SP::cFieldDef * *, const SP::cFieldDef * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cFieldDef_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cFieldDef_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
