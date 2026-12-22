#pragma once
namespace eastl { class fixed_vector_allocator_24_121_4_0_1_; }
namespace eastl { class pair_unsigned_int_SP__cReservationGrid__cReservedSpot_; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vect_43cdb8e6.h"
#include "eastl/fixed_vector_allocator_24_121_4_0_1_.h"
#include "eastl/pair_unsigned_int_SP__cReservationGrid__cReservedSpot_.h"
// Generated from App1.pdb TPI stream - type_index=0x20f21, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___ : public eastl::VectorBase_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___
    {
    public:
        vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___(const eastl::vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___ *);
        vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___(unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, const eastl::fixed_vector_allocator_24_121_4_0_1_ *);
        vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_24_121_4_0_1_ *);
        vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___(const eastl::fixed_vector_allocator_24_121_4_0_1_ *);
        ~vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___();
        void swap(eastl::vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * begin() const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * begin();
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * end() const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * data() const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * data();
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * operator[](unsigned int);
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * at(unsigned int) const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * at(unsigned int);
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * front() const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * front();
        const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * back() const;
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * insert(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * erase(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ * erase(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void DoInsertValues(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, unsigned int, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
        void DoInsertValue(eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *, const eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___) == 0x14, "eastl::vector_eastl__pair_unsigned_int_SP__cReservationGrid__cReservedSpot__eastl__fixed_vector_allocator_24_121_4_0_1___ size mismatch vs pre-release PDB");
}
