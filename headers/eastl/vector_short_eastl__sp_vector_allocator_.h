#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_short_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_short___.h"
#include "eastl/reverse_iterator_short_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x45ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_short_eastl__sp_vector_allocator_ : public eastl::VectorBase_short_eastl__sp_vector_allocator_
    {
    public:
        vector_short_eastl__sp_vector_allocator_(const eastl::vector_short_eastl__sp_vector_allocator_ *);
        vector_short_eastl__sp_vector_allocator_(unsigned int, const short *, const eastl::sp_vector_allocator *);
        vector_short_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_short_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_short_eastl__sp_vector_allocator_();
        void swap(eastl::vector_short_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const short *);
        const short * begin() const;
        short * begin();
        const short * end() const;
        short * end();
        eastl::reverse_iterator_short_const___ rbegin() const;
        eastl::reverse_iterator_short___ rbegin();
        eastl::reverse_iterator_short_const___ rend() const;
        eastl::reverse_iterator_short___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const short *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const short * data() const;
        short * data();
        const short * operator[](unsigned int) const;
        short * operator[](unsigned int);
        const short * at(unsigned int) const;
        short * at(unsigned int);
        const short * front() const;
        short * front();
        const short * back() const;
        short * back();
        void push_back();
        void push_back(const short *);
        void pop_back();
        void insert(short *, unsigned int, const short *);
        short * insert(short *, const short *);
        short * erase(short *, short *);
        short * erase(short *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const short *);
    protected:
        void DoDestroyValues(short *, short *);
        void DoAssignValues(unsigned int, const short *);
        void DoInsertValues(short *, unsigned int, const short *);
        void DoInsertValue(short *, const short *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_short_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_short_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
