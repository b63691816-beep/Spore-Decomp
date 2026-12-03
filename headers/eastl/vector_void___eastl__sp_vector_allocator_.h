#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_void___eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_void_____.h"
#include "eastl/reverse_iterator_void___const___.h"
// Generated from App1.pdb TPI stream - type_index=0x38a6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_void___eastl__sp_vector_allocator_ : public eastl::VectorBase_void___eastl__sp_vector_allocator_
    {
    public:
        vector_void___eastl__sp_vector_allocator_(const eastl::vector_void___eastl__sp_vector_allocator_ *);
        vector_void___eastl__sp_vector_allocator_(unsigned int, void * *, const eastl::sp_vector_allocator *);
        vector_void___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_void___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_void___eastl__sp_vector_allocator_();
        void swap(eastl::vector_void___eastl__sp_vector_allocator_ *);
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

    static_assert(sizeof(vector_void___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_void___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
