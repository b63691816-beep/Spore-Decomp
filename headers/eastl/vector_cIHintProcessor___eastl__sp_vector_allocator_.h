#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cIHintProcessor___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a1d8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cIHintProcessor___eastl__sp_vector_allocator_ : public eastl::VectorBase_cIHintProcessor___eastl__sp_vector_allocator_
    {
    public:
        vector_cIHintProcessor___eastl__sp_vector_allocator_(const eastl::vector_cIHintProcessor___eastl__sp_vector_allocator_ *);
        vector_cIHintProcessor___eastl__sp_vector_allocator_(unsigned int, cIHintProcessor * *, const eastl::sp_vector_allocator *);
        vector_cIHintProcessor___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cIHintProcessor___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cIHintProcessor___eastl__sp_vector_allocator_();
        void swap(eastl::vector_cIHintProcessor___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, cIHintProcessor * *);
        cIHintProcessor * * begin();
        cIHintProcessor * * begin() const;
        cIHintProcessor * * end();
        cIHintProcessor * * end() const;
        eastl::reverse_iterator<cIHintProcessor * const *> rbegin() const;
        eastl::reverse_iterator<cIHintProcessor * *> rbegin();
        eastl::reverse_iterator<cIHintProcessor * const *> rend() const;
        eastl::reverse_iterator<cIHintProcessor * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, cIHintProcessor * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        cIHintProcessor * * data();
        cIHintProcessor * * data() const;
        cIHintProcessor * * operator[](unsigned int);
        cIHintProcessor * * operator[](unsigned int) const;
        cIHintProcessor * * at(unsigned int);
        cIHintProcessor * * at(unsigned int) const;
        cIHintProcessor * * front();
        cIHintProcessor * * front() const;
        cIHintProcessor * * back();
        cIHintProcessor * * back() const;
        void push_back();
        void push_back(cIHintProcessor * *);
        void pop_back();
        void insert(cIHintProcessor * *, unsigned int, cIHintProcessor * *);
        cIHintProcessor * * insert(cIHintProcessor * *, cIHintProcessor * *);
        cIHintProcessor * * erase(cIHintProcessor * *, cIHintProcessor * *);
        cIHintProcessor * * erase(cIHintProcessor * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(cIHintProcessor * *);
    protected:
        void DoDestroyValues(cIHintProcessor * *, cIHintProcessor * *);
        void DoAssignValues(unsigned int, cIHintProcessor * *);
        void DoInsertValues(cIHintProcessor * *, unsigned int, cIHintProcessor * *);
        void DoInsertValue(cIHintProcessor * *, cIHintProcessor * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cIHintProcessor___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cIHintProcessor___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
