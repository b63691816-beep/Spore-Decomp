#pragma once
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSimulatorUniverse_tGrobShockData.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23587, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_(const eastl::vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_ *);
        vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_(unsigned int, const SP::cSimulatorUniverse_tGrobShockData *, const eastl::sp_vector_allocator *);
        vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSimulatorUniverse_tGrobShockData *);
        const SP::cSimulatorUniverse_tGrobShockData * begin() const;
        SP::cSimulatorUniverse_tGrobShockData * begin();
        const SP::cSimulatorUniverse_tGrobShockData * end() const;
        SP::cSimulatorUniverse_tGrobShockData * end();
        eastl::reverse_iterator<SP::cSimulatorUniverse_tGrobShockData const *> rbegin() const;
        eastl::reverse_iterator<SP::cSimulatorUniverse_tGrobShockData *> rbegin();
        eastl::reverse_iterator<SP::cSimulatorUniverse_tGrobShockData const *> rend() const;
        eastl::reverse_iterator<SP::cSimulatorUniverse_tGrobShockData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSimulatorUniverse_tGrobShockData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSimulatorUniverse_tGrobShockData * data() const;
        SP::cSimulatorUniverse_tGrobShockData * data();
        const SP::cSimulatorUniverse_tGrobShockData * operator[](unsigned int) const;
        SP::cSimulatorUniverse_tGrobShockData * operator[](unsigned int);
        const SP::cSimulatorUniverse_tGrobShockData * at(unsigned int) const;
        SP::cSimulatorUniverse_tGrobShockData * at(unsigned int);
        const SP::cSimulatorUniverse_tGrobShockData * front() const;
        SP::cSimulatorUniverse_tGrobShockData * front();
        const SP::cSimulatorUniverse_tGrobShockData * back() const;
        SP::cSimulatorUniverse_tGrobShockData * back();
        void push_back();
        void push_back(const SP::cSimulatorUniverse_tGrobShockData *);
        void pop_back();
        void insert(SP::cSimulatorUniverse_tGrobShockData *, unsigned int, const SP::cSimulatorUniverse_tGrobShockData *);
        SP::cSimulatorUniverse_tGrobShockData * insert(SP::cSimulatorUniverse_tGrobShockData *, const SP::cSimulatorUniverse_tGrobShockData *);
        SP::cSimulatorUniverse_tGrobShockData * erase(SP::cSimulatorUniverse_tGrobShockData *, SP::cSimulatorUniverse_tGrobShockData *);
        SP::cSimulatorUniverse_tGrobShockData * erase(SP::cSimulatorUniverse_tGrobShockData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSimulatorUniverse_tGrobShockData *);
    protected:
        void DoDestroyValues(SP::cSimulatorUniverse_tGrobShockData *, SP::cSimulatorUniverse_tGrobShockData *);
        void DoAssignValues(unsigned int, const SP::cSimulatorUniverse_tGrobShockData *);
        void DoInsertValues(SP::cSimulatorUniverse_tGrobShockData *, unsigned int, const SP::cSimulatorUniverse_tGrobShockData *);
        void DoInsertValue(SP::cSimulatorUniverse_tGrobShockData *, const SP::cSimulatorUniverse_tGrobShockData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
