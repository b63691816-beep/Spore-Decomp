#pragma once
namespace eastl { class set_int_eastl__less_int__eastl__allocator_; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/less_int_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24cb9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(const eastl::vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ *);
        vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *, const eastl::sp_vector_allocator *);
        vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        const eastl::set_int_eastl__less_int__eastl__allocator_ * begin() const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * begin();
        const eastl::set_int_eastl__less_int__eastl__allocator_ * end() const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * end();
        eastl::reverse_iterator<eastl::set_int_eastl__less_int__eastl__allocator_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::set_int_eastl__less_int__eastl__allocator_ *> rbegin();
        eastl::reverse_iterator<eastl::set_int_eastl__less_int__eastl__allocator_ const *> rend() const;
        eastl::reverse_iterator<eastl::set_int_eastl__less_int__eastl__allocator_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::set_int_eastl__less_int__eastl__allocator_ * data() const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * data();
        const eastl::set_int_eastl__less_int__eastl__allocator_ * operator[](unsigned int) const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * operator[](unsigned int);
        const eastl::set_int_eastl__less_int__eastl__allocator_ * at(unsigned int) const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * at(unsigned int);
        const eastl::set_int_eastl__less_int__eastl__allocator_ * front() const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * front();
        const eastl::set_int_eastl__less_int__eastl__allocator_ * back() const;
        eastl::set_int_eastl__less_int__eastl__allocator_ * back();
        void push_back();
        void push_back(const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void pop_back();
        void insert(eastl::set_int_eastl__less_int__eastl__allocator_ *, unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        eastl::set_int_eastl__less_int__eastl__allocator_ * insert(eastl::set_int_eastl__less_int__eastl__allocator_ *, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        eastl::set_int_eastl__less_int__eastl__allocator_ * erase(eastl::set_int_eastl__less_int__eastl__allocator_ *, eastl::set_int_eastl__less_int__eastl__allocator_ *);
        eastl::set_int_eastl__less_int__eastl__allocator_ * erase(eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::set_int_eastl__less_int__eastl__allocator_ *);
    protected:
        void DoDestroyValues(eastl::set_int_eastl__less_int__eastl__allocator_ *, eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void DoAssignValues(unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void DoInsertValues(eastl::set_int_eastl__less_int__eastl__allocator_ *, unsigned int, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        void DoInsertValue(eastl::set_int_eastl__less_int__eastl__allocator_ *, const eastl::set_int_eastl__less_int__eastl__allocator_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__set_int_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
