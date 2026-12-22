#pragma once
namespace SP { class cCityData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCityData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22a57, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCityData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCityData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCityData___eastl__sp_vector_allocator_(const eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ *);
        vector_SP__cCityData___eastl__sp_vector_allocator_(unsigned int, SP::cCityData * *, const eastl::sp_vector_allocator *);
        vector_SP__cCityData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCityData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCityData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cCityData * *);
        SP::cCityData * * begin();
        SP::cCityData * * begin() const;
        SP::cCityData * * end();
        SP::cCityData * * end() const;
        eastl::reverse_iterator<SP::cCityData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cCityData * *> rbegin();
        eastl::reverse_iterator<SP::cCityData * const *> rend() const;
        eastl::reverse_iterator<SP::cCityData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cCityData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cCityData * * data();
        SP::cCityData * * data() const;
        SP::cCityData * * operator[](unsigned int);
        SP::cCityData * * operator[](unsigned int) const;
        SP::cCityData * * at(unsigned int);
        SP::cCityData * * at(unsigned int) const;
        SP::cCityData * * front();
        SP::cCityData * * front() const;
        SP::cCityData * * back();
        SP::cCityData * * back() const;
        void push_back();
        void push_back(SP::cCityData * *);
        void pop_back();
        void insert(SP::cCityData * *, unsigned int, SP::cCityData * *);
        SP::cCityData * * insert(SP::cCityData * *, SP::cCityData * *);
        SP::cCityData * * erase(SP::cCityData * *, SP::cCityData * *);
        SP::cCityData * * erase(SP::cCityData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cCityData * *);
    protected:
        void DoDestroyValues(SP::cCityData * *, SP::cCityData * *);
        void DoAssignValues(unsigned int, SP::cCityData * *);
        void DoInsertValues(SP::cCityData * *, unsigned int, SP::cCityData * *);
        void DoInsertValue(SP::cCityData * *, SP::cCityData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCityData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
