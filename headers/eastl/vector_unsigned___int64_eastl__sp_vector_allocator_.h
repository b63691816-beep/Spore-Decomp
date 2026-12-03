#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_unsigned___int64_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_unsigned___int64___.h"
#include "eastl/reverse_iterator_unsigned___int64_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3760, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned___int64_eastl__sp_vector_allocator_ : public eastl::VectorBase_unsigned___int64_eastl__sp_vector_allocator_
    {
    public:
        vector_unsigned___int64_eastl__sp_vector_allocator_(const eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ *);
        vector_unsigned___int64_eastl__sp_vector_allocator_(unsigned int, const uint64 *, const eastl::sp_vector_allocator *);
        vector_unsigned___int64_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_unsigned___int64_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_unsigned___int64_eastl__sp_vector_allocator_();
        void swap(eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const uint64 *);
        const uint64 * begin() const;
        uint64 * begin();
        const uint64 * end() const;
        uint64 * end();
        eastl::reverse_iterator_unsigned___int64_const___ rbegin() const;
        eastl::reverse_iterator_unsigned___int64___ rbegin();
        eastl::reverse_iterator_unsigned___int64_const___ rend() const;
        eastl::reverse_iterator_unsigned___int64___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const uint64 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const uint64 * data() const;
        uint64 * data();
        const uint64 * operator[](unsigned int) const;
        uint64 * operator[](unsigned int);
        const uint64 * at(unsigned int) const;
        uint64 * at(unsigned int);
        const uint64 * front() const;
        uint64 * front();
        const uint64 * back() const;
        uint64 * back();
        void push_back();
        void push_back(const uint64 *);
        void pop_back();
        void insert(uint64 *, unsigned int, const uint64 *);
        uint64 * insert(uint64 *, const uint64 *);
        uint64 * erase(uint64 *, uint64 *);
        uint64 * erase(uint64 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const uint64 *);
    protected:
        void DoDestroyValues(uint64 *, uint64 *);
        void DoAssignValues(unsigned int, const uint64 *);
        void DoInsertValues(uint64 *, unsigned int, const uint64 *);
        void DoInsertValue(uint64 *, const uint64 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned___int64_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
