#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase___int64_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator___int64___.h"
#include "eastl/reverse_iterator___int64_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x4123, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector___int64_eastl__sp_vector_allocator_ : public eastl::VectorBase___int64_eastl__sp_vector_allocator_
    {
    public:
        vector___int64_eastl__sp_vector_allocator_(const eastl::vector___int64_eastl__sp_vector_allocator_ *);
        vector___int64_eastl__sp_vector_allocator_(unsigned int, const int64 *, const eastl::sp_vector_allocator *);
        vector___int64_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector___int64_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector___int64_eastl__sp_vector_allocator_();
        void swap(eastl::vector___int64_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const int64 *);
        const int64 * begin() const;
        int64 * begin();
        const int64 * end() const;
        int64 * end();
        eastl::reverse_iterator___int64_const___ rbegin() const;
        eastl::reverse_iterator___int64___ rbegin();
        eastl::reverse_iterator___int64_const___ rend() const;
        eastl::reverse_iterator___int64___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const int64 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const int64 * data() const;
        int64 * data();
        const int64 * operator[](unsigned int) const;
        int64 * operator[](unsigned int);
        const int64 * at(unsigned int) const;
        int64 * at(unsigned int);
        const int64 * front() const;
        int64 * front();
        const int64 * back() const;
        int64 * back();
        void push_back();
        void push_back(const int64 *);
        void pop_back();
        void insert(int64 *, unsigned int, const int64 *);
        int64 * insert(int64 *, const int64 *);
        int64 * erase(int64 *, int64 *);
        int64 * erase(int64 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const int64 *);
    protected:
        void DoDestroyValues(int64 *, int64 *);
        void DoAssignValues(unsigned int, const int64 *);
        void DoInsertValues(int64 *, unsigned int, const int64 *);
        void DoInsertValue(int64 *, const int64 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector___int64_eastl__sp_vector_allocator_) == 0x10, "eastl::vector___int64_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
