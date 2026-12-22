#pragma once
namespace SP { class cVehicle; }
namespace eastl { class fixed_vector_allocator_4_60_4_0_1_; }
#include "eastl/VectorBase_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_60_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fd61, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___ : public eastl::VectorBase_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___
    {
    public:
        vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___(const eastl::vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___ *);
        vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___(unsigned int, SP::cVehicle * *, const eastl::fixed_vector_allocator_4_60_4_0_1_ *);
        vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_60_4_0_1_ *);
        vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___(const eastl::fixed_vector_allocator_4_60_4_0_1_ *);
        ~vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___();
        void swap(eastl::vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___ *);
        void assign(unsigned int, SP::cVehicle * *);
        SP::cVehicle * * begin();
        SP::cVehicle * * begin() const;
        SP::cVehicle * * end();
        SP::cVehicle * * end() const;
        eastl::reverse_iterator<SP::cVehicle * const *> rbegin() const;
        eastl::reverse_iterator<SP::cVehicle * *> rbegin();
        eastl::reverse_iterator<SP::cVehicle * const *> rend() const;
        eastl::reverse_iterator<SP::cVehicle * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cVehicle * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cVehicle * * data();
        SP::cVehicle * * data() const;
        SP::cVehicle * * operator[](unsigned int);
        SP::cVehicle * * operator[](unsigned int) const;
        SP::cVehicle * * at(unsigned int);
        SP::cVehicle * * at(unsigned int) const;
        SP::cVehicle * * front();
        SP::cVehicle * * front() const;
        SP::cVehicle * * back();
        SP::cVehicle * * back() const;
        void push_back();
        void push_back(SP::cVehicle * *);
        void pop_back();
        void insert(SP::cVehicle * *, unsigned int, SP::cVehicle * *);
        SP::cVehicle * * insert(SP::cVehicle * *, SP::cVehicle * *);
        SP::cVehicle * * erase(SP::cVehicle * *, SP::cVehicle * *);
        SP::cVehicle * * erase(SP::cVehicle * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cVehicle * *);
    protected:
        void DoDestroyValues(SP::cVehicle * *, SP::cVehicle * *);
        void DoAssignValues(unsigned int, SP::cVehicle * *);
        void DoInsertValues(SP::cVehicle * *, unsigned int, SP::cVehicle * *);
        void DoInsertValue(SP::cVehicle * *, SP::cVehicle * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___) == 0x14, "eastl::vector_SP__cVehicle___eastl__fixed_vector_allocator_4_60_4_0_1___ size mismatch vs pre-release PDB");
}
