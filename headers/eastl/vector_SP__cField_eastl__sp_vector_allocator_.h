#pragma once
namespace SP { class cField; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2aa38, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cField_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cField_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cField_eastl__sp_vector_allocator_(const eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        vector_SP__cField_eastl__sp_vector_allocator_(unsigned int, const SP::cField *, const eastl::sp_vector_allocator *);
        vector_SP__cField_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cField_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cField_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cField *);
        const SP::cField * begin() const;
        SP::cField * begin();
        const SP::cField * end() const;
        SP::cField * end();
        eastl::reverse_iterator<SP::cField const *> rbegin() const;
        eastl::reverse_iterator<SP::cField *> rbegin();
        eastl::reverse_iterator<SP::cField const *> rend() const;
        eastl::reverse_iterator<SP::cField *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cField *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cField * data() const;
        SP::cField * data();
        const SP::cField * operator[](unsigned int) const;
        SP::cField * operator[](unsigned int);
        const SP::cField * at(unsigned int) const;
        SP::cField * at(unsigned int);
        const SP::cField * front() const;
        SP::cField * front();
        const SP::cField * back() const;
        SP::cField * back();
        void push_back();
        void push_back(const SP::cField *);
        void pop_back();
        void insert(SP::cField *, unsigned int, const SP::cField *);
        SP::cField * insert(SP::cField *, const SP::cField *);
        SP::cField * erase(SP::cField *, SP::cField *);
        SP::cField * erase(SP::cField *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cField *);
    protected:
        void DoDestroyValues(SP::cField *, SP::cField *);
        void DoAssignValues(unsigned int, const SP::cField *);
        void DoInsertValues(SP::cField *, unsigned int, const SP::cField *);
        void DoInsertValue(SP::cField *, const SP::cField *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cField_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cField_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
