#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_char_eastl__sp_vector_allocator_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/reverse_iterator_char___.h"
#include "eastl/reverse_iterator_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x50031, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_char_eastl__sp_vector_allocator_ : public eastl::VectorBase_char_eastl__sp_vector_allocator_
    {
    public:
        vector_char_eastl__sp_vector_allocator_(const eastl::vector_char_eastl__sp_vector_allocator_ *);
        vector_char_eastl__sp_vector_allocator_(unsigned int, const char *, const eastl::sp_vector_allocator *);
        vector_char_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_char_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_char_eastl__sp_vector_allocator_();
        void swap(eastl::vector_char_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const char *);
        const char * begin() const;
        char * begin();
        const char * end() const;
        char * end();
        eastl::reverse_iterator_char_const___ rbegin() const;
        eastl::reverse_iterator_char___ rbegin();
        eastl::reverse_iterator_char_const___ rend() const;
        eastl::reverse_iterator_char___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const char *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const char * data() const;
        char * data();
        const char * operator[](unsigned int) const;
        char * operator[](unsigned int);
        const char * at(unsigned int) const;
        char * at(unsigned int);
        const char * front() const;
        char * front();
        const char * back() const;
        char * back();
        void push_back();
        void push_back(const char *);
        void pop_back();
        void insert(char *, const char *, const char *);
        void insert(char *, unsigned int, const char *);
        char * insert(char *, const char *);
        char * erase(char *, char *);
        char * erase(char *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const char *);
    protected:
        void DoDestroyValues(char *, char *);
        void DoAssignValues(unsigned int, const char *);
        void DoInsert(char *, const char *, const char *, eastl::integral_constant_bool_1_);
        void DoInsert(char *, const char *, const char *, eastl::integral_constant_bool_0_);
        void DoInsertValues(char *, unsigned int, const char *);
        void DoInsertValue(char *, const char *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_char_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_char_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
