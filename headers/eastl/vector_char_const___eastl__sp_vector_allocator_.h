#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_char_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x382e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_char_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_char_const___eastl__sp_vector_allocator_
    {
    public:
        vector_char_const___eastl__sp_vector_allocator_(const eastl::vector_char_const___eastl__sp_vector_allocator_ *);
        vector_char_const___eastl__sp_vector_allocator_(unsigned int, const char * *, const eastl::sp_vector_allocator *);
        vector_char_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_char_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_char_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_char_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const char * *);
        const char * * begin();
        const char * * end();
        eastl::reverse_iterator<char const * const *> rbegin() const;
        eastl::reverse_iterator<char const * *> rbegin();
        eastl::reverse_iterator<char const * const *> rend() const;
        eastl::reverse_iterator<char const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const char * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const char * * data();
        const char * * operator[](unsigned int);
        const char * * at(unsigned int);
        const char * * front();
        const char * * back();
        void push_back();
        void push_back(const char * *);
        void pop_back();
        void insert(const char * *, unsigned int, const char * *);
        const char * * insert(const char * *, const char * *);
        const char * * erase(const char * *, const char * *);
        const char * * erase(const char * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const char * *);
    protected:
        void DoDestroyValues(const char * *, const char * *);
        void DoAssignValues(unsigned int, const char * *);
        void DoInsertValues(const char * *, unsigned int, const char * *);
        void DoInsertValue(const char * *, const char * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_char_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_char_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
