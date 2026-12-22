#pragma once
namespace eastl { class fixed_vector_allocator_88_10_8_0_1_; }
namespace eastl { class pair_unsigned_int_SP__cFishingHotSpot_; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88__c5c9d97b.h"
#include "eastl/fixed_vector_allocator_88_10_8_0_1_.h"
#include "eastl/pair_unsigned_int_SP__cFishingHotSpot_.h"
// Generated from App1.pdb TPI stream - type_index=0xeb7d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___ : public eastl::VectorBase_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___
    {
    public:
        vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___(const eastl::vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___ *);
        vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___(unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, const eastl::fixed_vector_allocator_88_10_8_0_1_ *);
        vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___(unsigned int, const eastl::fixed_vector_allocator_88_10_8_0_1_ *);
        vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___(const eastl::fixed_vector_allocator_88_10_8_0_1_ *);
        ~vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___();
        void swap(eastl::vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * begin() const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * begin();
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * end() const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cFishingHotSpot_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cFishingHotSpot_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cFishingHotSpot_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cFishingHotSpot_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * data() const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * data();
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * operator[](unsigned int);
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * at(unsigned int) const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * at(unsigned int);
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * front() const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * front();
        const eastl::pair_unsigned_int_SP__cFishingHotSpot_ * back() const;
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * insert(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * erase(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        eastl::pair_unsigned_int_SP__cFishingHotSpot_ * erase(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void DoInsertValues(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, unsigned int, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
        void DoInsertValue(eastl::pair_unsigned_int_SP__cFishingHotSpot_ *, const eastl::pair_unsigned_int_SP__cFishingHotSpot_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___) == 0x14, "eastl::vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___ size mismatch vs pre-release PDB");
}
