#pragma once
#include "SP/cPlanetModel_cLandTradeRoute.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ef6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_(const eastl::vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_ *);
        vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_(unsigned int, const SP::cPlanetModel_cLandTradeRoute *, const eastl::sp_vector_allocator *);
        vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cPlanetModel_cLandTradeRoute *);
        const SP::cPlanetModel_cLandTradeRoute * begin() const;
        SP::cPlanetModel_cLandTradeRoute * begin();
        const SP::cPlanetModel_cLandTradeRoute * end() const;
        SP::cPlanetModel_cLandTradeRoute * end();
        eastl::reverse_iterator<SP::cPlanetModel_cLandTradeRoute const *> rbegin() const;
        eastl::reverse_iterator<SP::cPlanetModel_cLandTradeRoute *> rbegin();
        eastl::reverse_iterator<SP::cPlanetModel_cLandTradeRoute const *> rend() const;
        eastl::reverse_iterator<SP::cPlanetModel_cLandTradeRoute *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cPlanetModel_cLandTradeRoute *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cPlanetModel_cLandTradeRoute * data() const;
        SP::cPlanetModel_cLandTradeRoute * data();
        const SP::cPlanetModel_cLandTradeRoute * operator[](unsigned int) const;
        SP::cPlanetModel_cLandTradeRoute * operator[](unsigned int);
        const SP::cPlanetModel_cLandTradeRoute * at(unsigned int) const;
        SP::cPlanetModel_cLandTradeRoute * at(unsigned int);
        const SP::cPlanetModel_cLandTradeRoute * front() const;
        SP::cPlanetModel_cLandTradeRoute * front();
        const SP::cPlanetModel_cLandTradeRoute * back() const;
        SP::cPlanetModel_cLandTradeRoute * back();
        void push_back();
        void push_back(const SP::cPlanetModel_cLandTradeRoute *);
        void pop_back();
        void insert(SP::cPlanetModel_cLandTradeRoute *, unsigned int, const SP::cPlanetModel_cLandTradeRoute *);
        SP::cPlanetModel_cLandTradeRoute * insert(SP::cPlanetModel_cLandTradeRoute *, const SP::cPlanetModel_cLandTradeRoute *);
        SP::cPlanetModel_cLandTradeRoute * erase(SP::cPlanetModel_cLandTradeRoute *, SP::cPlanetModel_cLandTradeRoute *);
        SP::cPlanetModel_cLandTradeRoute * erase(SP::cPlanetModel_cLandTradeRoute *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cPlanetModel_cLandTradeRoute *);
    protected:
        void DoDestroyValues(SP::cPlanetModel_cLandTradeRoute *, SP::cPlanetModel_cLandTradeRoute *);
        void DoAssignValues(unsigned int, const SP::cPlanetModel_cLandTradeRoute *);
        void DoInsertValues(SP::cPlanetModel_cLandTradeRoute *, unsigned int, const SP::cPlanetModel_cLandTradeRoute *);
        void DoInsertValue(SP::cPlanetModel_cLandTradeRoute *, const SP::cPlanetModel_cLandTradeRoute *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
