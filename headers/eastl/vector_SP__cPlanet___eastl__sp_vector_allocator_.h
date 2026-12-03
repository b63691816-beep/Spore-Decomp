#pragma once
namespace SP { class cPlanet; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPlanet___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xdfcb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPlanet___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPlanet___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPlanet___eastl__sp_vector_allocator_(const eastl::vector_SP__cPlanet___eastl__sp_vector_allocator_ *);
        vector_SP__cPlanet___eastl__sp_vector_allocator_(unsigned int, SP::cPlanet * *, const eastl::sp_vector_allocator *);
        vector_SP__cPlanet___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPlanet___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPlanet___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPlanet___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cPlanet * *);
        SP::cPlanet * * begin();
        SP::cPlanet * * begin() const;
        SP::cPlanet * * end();
        SP::cPlanet * * end() const;
        eastl::reverse_iterator<SP::cPlanet * const *> rbegin() const;
        eastl::reverse_iterator<SP::cPlanet * *> rbegin();
        eastl::reverse_iterator<SP::cPlanet * const *> rend() const;
        eastl::reverse_iterator<SP::cPlanet * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cPlanet * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cPlanet * * data();
        SP::cPlanet * * data() const;
        SP::cPlanet * * operator[](unsigned int);
        SP::cPlanet * * operator[](unsigned int) const;
        SP::cPlanet * * at(unsigned int);
        SP::cPlanet * * at(unsigned int) const;
        SP::cPlanet * * front();
        SP::cPlanet * * front() const;
        SP::cPlanet * * back();
        SP::cPlanet * * back() const;
        void push_back();
        void push_back(SP::cPlanet * *);
        void pop_back();
        void insert(SP::cPlanet * *, unsigned int, SP::cPlanet * *);
        SP::cPlanet * * insert(SP::cPlanet * *, SP::cPlanet * *);
        SP::cPlanet * * erase(SP::cPlanet * *, SP::cPlanet * *);
        SP::cPlanet * * erase(SP::cPlanet * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cPlanet * *);
    protected:
        void DoDestroyValues(SP::cPlanet * *, SP::cPlanet * *);
        void DoAssignValues(unsigned int, SP::cPlanet * *);
        void DoInsertValues(SP::cPlanet * *, unsigned int, SP::cPlanet * *);
        void DoInsertValue(SP::cPlanet * *, SP::cPlanet * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPlanet___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPlanet___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
