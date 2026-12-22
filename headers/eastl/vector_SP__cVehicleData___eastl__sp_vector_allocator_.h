#pragma once
namespace SP { class cVehicleData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cVehicleData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22934, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVehicleData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cVehicleData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cVehicleData___eastl__sp_vector_allocator_(const eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ *);
        vector_SP__cVehicleData___eastl__sp_vector_allocator_(unsigned int, SP::cVehicleData * *, const eastl::sp_vector_allocator *);
        vector_SP__cVehicleData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cVehicleData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cVehicleData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cVehicleData * *);
        SP::cVehicleData * * begin();
        SP::cVehicleData * * begin() const;
        SP::cVehicleData * * end();
        SP::cVehicleData * * end() const;
        eastl::reverse_iterator<SP::cVehicleData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cVehicleData * *> rbegin();
        eastl::reverse_iterator<SP::cVehicleData * const *> rend() const;
        eastl::reverse_iterator<SP::cVehicleData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cVehicleData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cVehicleData * * data();
        SP::cVehicleData * * data() const;
        SP::cVehicleData * * operator[](unsigned int);
        SP::cVehicleData * * operator[](unsigned int) const;
        SP::cVehicleData * * at(unsigned int);
        SP::cVehicleData * * at(unsigned int) const;
        SP::cVehicleData * * front();
        SP::cVehicleData * * front() const;
        SP::cVehicleData * * back();
        SP::cVehicleData * * back() const;
        void push_back();
        void push_back(SP::cVehicleData * *);
        void pop_back();
        void insert(SP::cVehicleData * *, unsigned int, SP::cVehicleData * *);
        SP::cVehicleData * * insert(SP::cVehicleData * *, SP::cVehicleData * *);
        SP::cVehicleData * * erase(SP::cVehicleData * *, SP::cVehicleData * *);
        SP::cVehicleData * * erase(SP::cVehicleData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cVehicleData * *);
    protected:
        void DoDestroyValues(SP::cVehicleData * *, SP::cVehicleData * *);
        void DoAssignValues(unsigned int, SP::cVehicleData * *);
        void DoInsertValues(SP::cVehicleData * *, unsigned int, SP::cVehicleData * *);
        void DoInsertValue(SP::cVehicleData * *, SP::cVehicleData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVehicleData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
