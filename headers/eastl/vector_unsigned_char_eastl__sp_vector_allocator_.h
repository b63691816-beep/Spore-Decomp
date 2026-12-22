#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_unsigned_char_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_unsigned_char___.h"
#include "eastl/reverse_iterator_unsigned_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x4528, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_char_eastl__sp_vector_allocator_ : public eastl::VectorBase_unsigned_char_eastl__sp_vector_allocator_
    {
    public:
        vector_unsigned_char_eastl__sp_vector_allocator_(const eastl::vector_unsigned_char_eastl__sp_vector_allocator_ *);
        vector_unsigned_char_eastl__sp_vector_allocator_(unsigned int, const unsigned char *, const eastl::sp_vector_allocator *);
        vector_unsigned_char_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_unsigned_char_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_unsigned_char_eastl__sp_vector_allocator_();
        void swap(eastl::vector_unsigned_char_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const unsigned char *);
        const unsigned char * begin() const;
        unsigned char * begin();
        const unsigned char * end() const;
        unsigned char * end();
        eastl::reverse_iterator_unsigned_char_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_char___ rbegin();
        eastl::reverse_iterator_unsigned_char_const___ rend() const;
        eastl::reverse_iterator_unsigned_char___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned char *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned char * data() const;
        unsigned char * data();
        const unsigned char * operator[](unsigned int) const;
        unsigned char * operator[](unsigned int);
        const unsigned char * at(unsigned int) const;
        unsigned char * at(unsigned int);
        const unsigned char * front() const;
        unsigned char * front();
        const unsigned char * back() const;
        unsigned char * back();
        void push_back();
        void push_back(const unsigned char *);
        void pop_back();
        void insert(unsigned char *, unsigned int, const unsigned char *);
        unsigned char * insert(unsigned char *, const unsigned char *);
        unsigned char * erase(unsigned char *, unsigned char *);
        unsigned char * erase(unsigned char *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned char *);
    protected:
        void DoDestroyValues(unsigned char *, unsigned char *);
        void DoAssignValues(unsigned int, const unsigned char *);
        void DoInsertValues(unsigned char *, unsigned int, const unsigned char *);
        void DoInsertValue(unsigned char *, const unsigned char *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_char_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_unsigned_char_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
