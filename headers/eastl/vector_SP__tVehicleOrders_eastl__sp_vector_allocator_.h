#pragma once
namespace SP { class tVehicleOrders; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tVehicleOrders_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12458, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tVehicleOrders_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tVehicleOrders_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tVehicleOrders_eastl__sp_vector_allocator_(const eastl::vector_SP__tVehicleOrders_eastl__sp_vector_allocator_ *);
        vector_SP__tVehicleOrders_eastl__sp_vector_allocator_(unsigned int, const SP::tVehicleOrders *, const eastl::sp_vector_allocator *);
        vector_SP__tVehicleOrders_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tVehicleOrders_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tVehicleOrders_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tVehicleOrders_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tVehicleOrders *);
        const SP::tVehicleOrders * begin() const;
        SP::tVehicleOrders * begin();
        const SP::tVehicleOrders * end() const;
        SP::tVehicleOrders * end();
        eastl::reverse_iterator<SP::tVehicleOrders const *> rbegin() const;
        eastl::reverse_iterator<SP::tVehicleOrders *> rbegin();
        eastl::reverse_iterator<SP::tVehicleOrders const *> rend() const;
        eastl::reverse_iterator<SP::tVehicleOrders *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tVehicleOrders *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tVehicleOrders * data() const;
        SP::tVehicleOrders * data();
        const SP::tVehicleOrders * operator[](unsigned int) const;
        SP::tVehicleOrders * operator[](unsigned int);
        const SP::tVehicleOrders * at(unsigned int) const;
        SP::tVehicleOrders * at(unsigned int);
        const SP::tVehicleOrders * front() const;
        SP::tVehicleOrders * front();
        const SP::tVehicleOrders * back() const;
        SP::tVehicleOrders * back();
        void push_back();
        void push_back(const SP::tVehicleOrders *);
        void pop_back();
        void insert(SP::tVehicleOrders *, unsigned int, const SP::tVehicleOrders *);
        SP::tVehicleOrders * insert(SP::tVehicleOrders *, const SP::tVehicleOrders *);
        SP::tVehicleOrders * erase(SP::tVehicleOrders *, SP::tVehicleOrders *);
        SP::tVehicleOrders * erase(SP::tVehicleOrders *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tVehicleOrders *);
    protected:
        void DoDestroyValues(SP::tVehicleOrders *, SP::tVehicleOrders *);
        void DoAssignValues(unsigned int, const SP::tVehicleOrders *);
        void DoInsertValues(SP::tVehicleOrders *, unsigned int, const SP::tVehicleOrders *);
        void DoInsertValue(SP::tVehicleOrders *, const SP::tVehicleOrders *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tVehicleOrders_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tVehicleOrders_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
