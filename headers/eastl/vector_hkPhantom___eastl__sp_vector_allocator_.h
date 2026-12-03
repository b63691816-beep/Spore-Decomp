#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_hkPhantom___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2edf9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_hkPhantom___eastl__sp_vector_allocator_ : public eastl::VectorBase_hkPhantom___eastl__sp_vector_allocator_
    {
    public:
        vector_hkPhantom___eastl__sp_vector_allocator_(const eastl::vector_hkPhantom___eastl__sp_vector_allocator_ *);
        vector_hkPhantom___eastl__sp_vector_allocator_(unsigned int, hkPhantom * *, const eastl::sp_vector_allocator *);
        vector_hkPhantom___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_hkPhantom___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_hkPhantom___eastl__sp_vector_allocator_();
        void swap(eastl::vector_hkPhantom___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, hkPhantom * *);
        hkPhantom * * begin();
        hkPhantom * * begin() const;
        hkPhantom * * end();
        hkPhantom * * end() const;
        eastl::reverse_iterator<hkPhantom * const *> rbegin() const;
        eastl::reverse_iterator<hkPhantom * *> rbegin();
        eastl::reverse_iterator<hkPhantom * const *> rend() const;
        eastl::reverse_iterator<hkPhantom * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, hkPhantom * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        hkPhantom * * data();
        hkPhantom * * data() const;
        hkPhantom * * operator[](unsigned int);
        hkPhantom * * operator[](unsigned int) const;
        hkPhantom * * at(unsigned int);
        hkPhantom * * at(unsigned int) const;
        hkPhantom * * front();
        hkPhantom * * front() const;
        hkPhantom * * back();
        hkPhantom * * back() const;
        void push_back();
        void push_back(hkPhantom * *);
        void pop_back();
        void insert(hkPhantom * *, unsigned int, hkPhantom * *);
        hkPhantom * * insert(hkPhantom * *, hkPhantom * *);
        hkPhantom * * erase(hkPhantom * *, hkPhantom * *);
        hkPhantom * * erase(hkPhantom * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(hkPhantom * *);
    protected:
        void DoDestroyValues(hkPhantom * *, hkPhantom * *);
        void DoAssignValues(unsigned int, hkPhantom * *);
        void DoInsertValues(hkPhantom * *, unsigned int, hkPhantom * *);
        void DoInsertValue(hkPhantom * *, hkPhantom * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_hkPhantom___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_hkPhantom___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
