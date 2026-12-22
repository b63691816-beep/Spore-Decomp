#pragma once
namespace eastl { class fixed_vector_allocator_4_100_4_0_1_; }
#include "eastl/VectorBase_void___eastl__fixed_vector_allocator_4_100_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_100_4_0_1_.h"
#include "eastl/reverse_iterator_void_____.h"
#include "eastl/reverse_iterator_void___const___.h"
// Generated from App1.pdb TPI stream - type_index=0x5a6d7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___ : public eastl::VectorBase_void___eastl__fixed_vector_allocator_4_100_4_0_1___
    {
    public:
        vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___(const eastl::vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___ *);
        vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___(unsigned int, void * *, const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___(const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        ~vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___();
        void swap(eastl::vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___ *);
        void assign(unsigned int, void * *);
        void * * begin();
        void * * begin() const;
        void * * end();
        void * * end() const;
        eastl::reverse_iterator_void___const___ rbegin() const;
        eastl::reverse_iterator_void_____ rbegin();
        eastl::reverse_iterator_void___const___ rend() const;
        eastl::reverse_iterator_void_____ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, void * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        void * * data();
        void * * data() const;
        void * * operator[](unsigned int);
        void * * operator[](unsigned int) const;
        void * * at(unsigned int);
        void * * at(unsigned int) const;
        void * * front();
        void * * front() const;
        void * * back();
        void * * back() const;
        void push_back();
        void push_back(void * *);
        void pop_back();
        void insert(void * *, unsigned int, void * *);
        void * * insert(void * *, void * *);
        void * * erase(void * *, void * *);
        void * * erase(void * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(void * *);
    protected:
        void DoDestroyValues(void * *, void * *);
        void DoAssignValues(unsigned int, void * *);
        void DoInsertValues(void * *, unsigned int, void * *);
        void DoInsertValue(void * *, void * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___) == 0x14, "eastl::vector_void___eastl__fixed_vector_allocator_4_100_4_0_1___ size mismatch vs pre-release PDB");
}
