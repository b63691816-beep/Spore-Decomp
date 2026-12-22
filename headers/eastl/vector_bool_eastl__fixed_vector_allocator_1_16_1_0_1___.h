#pragma once
namespace eastl { class fixed_vector_allocator_1_16_1_0_1_; }
#include "eastl/VectorBase_bool_eastl__fixed_vector_allocator_1_16_1_0_1___.h"
#include "eastl/fixed_vector_allocator_1_16_1_0_1_.h"
#include "eastl/reverse_iterator_bool___.h"
#include "eastl/reverse_iterator_bool_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x38497, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___ : public eastl::VectorBase_bool_eastl__fixed_vector_allocator_1_16_1_0_1___
    {
    public:
        vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___(const eastl::vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___ *);
        vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___(unsigned int, const bool8 *, const eastl::fixed_vector_allocator_1_16_1_0_1_ *);
        vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___(unsigned int, const eastl::fixed_vector_allocator_1_16_1_0_1_ *);
        vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___(const eastl::fixed_vector_allocator_1_16_1_0_1_ *);
        ~vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___();
        void swap(eastl::vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___ *);
        void assign(unsigned int, const bool8 *);
        const bool8 * begin() const;
        bool8 * begin();
        const bool8 * end() const;
        bool8 * end();
        eastl::reverse_iterator_bool_const___ rbegin() const;
        eastl::reverse_iterator_bool___ rbegin();
        eastl::reverse_iterator_bool_const___ rend() const;
        eastl::reverse_iterator_bool___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const bool8 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const bool8 * data() const;
        bool8 * data();
        const bool8 * operator[](unsigned int) const;
        bool8 * operator[](unsigned int);
        const bool8 * at(unsigned int) const;
        bool8 * at(unsigned int);
        const bool8 * front() const;
        bool8 * front();
        const bool8 * back() const;
        bool8 * back();
        void push_back();
        void push_back(const bool8 *);
        void pop_back();
        void insert(bool8 *, unsigned int, const bool8 *);
        bool8 * insert(bool8 *, const bool8 *);
        bool8 * erase(bool8 *, bool8 *);
        bool8 * erase(bool8 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const bool8 *);
    protected:
        void DoDestroyValues(bool8 *, bool8 *);
        void DoAssignValues(unsigned int, const bool8 *);
        void DoInsertValues(bool8 *, unsigned int, const bool8 *);
        void DoInsertValue(bool8 *, const bool8 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___) == 0x14, "eastl::vector_bool_eastl__fixed_vector_allocator_1_16_1_0_1___ size mismatch vs pre-release PDB");
}
