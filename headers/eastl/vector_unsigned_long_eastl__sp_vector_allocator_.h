#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_unsigned_long_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13fdc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_long_eastl__sp_vector_allocator_ : public eastl::VectorBase_unsigned_long_eastl__sp_vector_allocator_
    {
    public:
        vector_unsigned_long_eastl__sp_vector_allocator_(const eastl::vector_unsigned_long_eastl__sp_vector_allocator_ *);
        vector_unsigned_long_eastl__sp_vector_allocator_(unsigned int, const unsigned long *, const eastl::sp_vector_allocator *);
        vector_unsigned_long_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_unsigned_long_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_unsigned_long_eastl__sp_vector_allocator_();
        void swap(eastl::vector_unsigned_long_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const unsigned long *);
        const unsigned long * begin() const;
        unsigned long * begin();
        const unsigned long * end() const;
        unsigned long * end();
        eastl::reverse_iterator<unsigned long const *> rbegin() const;
        eastl::reverse_iterator<unsigned long *> rbegin();
        eastl::reverse_iterator<unsigned long const *> rend() const;
        eastl::reverse_iterator<unsigned long *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned long *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned long * data() const;
        unsigned long * data();
        const unsigned long * operator[](unsigned int) const;
        unsigned long * operator[](unsigned int);
        const unsigned long * at(unsigned int) const;
        unsigned long * at(unsigned int);
        const unsigned long * front() const;
        unsigned long * front();
        const unsigned long * back() const;
        unsigned long * back();
        void push_back();
        void push_back(const unsigned long *);
        void pop_back();
        void insert(unsigned long *, unsigned int, const unsigned long *);
        unsigned long * insert(unsigned long *, const unsigned long *);
        unsigned long * erase(unsigned long *, unsigned long *);
        unsigned long * erase(unsigned long *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned long *);
    protected:
        void DoDestroyValues(unsigned long *, unsigned long *);
        void DoAssignValues(unsigned int, const unsigned long *);
        void DoInsertValues(unsigned long *, unsigned int, const unsigned long *);
        void DoInsertValue(unsigned long *, const unsigned long *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_long_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_unsigned_long_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
