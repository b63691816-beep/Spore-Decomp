#pragma once
#include "SP/cSPSpaceTrading_cRareGroups.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22d61, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_ *);
        vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_(unsigned int, const SP::cSPSpaceTrading_cRareGroups *, const eastl::sp_vector_allocator *);
        vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPSpaceTrading_cRareGroups *);
        const SP::cSPSpaceTrading_cRareGroups * begin() const;
        SP::cSPSpaceTrading_cRareGroups * begin();
        const SP::cSPSpaceTrading_cRareGroups * end() const;
        SP::cSPSpaceTrading_cRareGroups * end();
        eastl::reverse_iterator<SP::cSPSpaceTrading_cRareGroups const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPSpaceTrading_cRareGroups *> rbegin();
        eastl::reverse_iterator<SP::cSPSpaceTrading_cRareGroups const *> rend() const;
        eastl::reverse_iterator<SP::cSPSpaceTrading_cRareGroups *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPSpaceTrading_cRareGroups *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPSpaceTrading_cRareGroups * data() const;
        SP::cSPSpaceTrading_cRareGroups * data();
        const SP::cSPSpaceTrading_cRareGroups * operator[](unsigned int) const;
        SP::cSPSpaceTrading_cRareGroups * operator[](unsigned int);
        const SP::cSPSpaceTrading_cRareGroups * at(unsigned int) const;
        SP::cSPSpaceTrading_cRareGroups * at(unsigned int);
        const SP::cSPSpaceTrading_cRareGroups * front() const;
        SP::cSPSpaceTrading_cRareGroups * front();
        const SP::cSPSpaceTrading_cRareGroups * back() const;
        SP::cSPSpaceTrading_cRareGroups * back();
        void push_back();
        void push_back(const SP::cSPSpaceTrading_cRareGroups *);
        void pop_back();
        void insert(SP::cSPSpaceTrading_cRareGroups *, unsigned int, const SP::cSPSpaceTrading_cRareGroups *);
        SP::cSPSpaceTrading_cRareGroups * insert(SP::cSPSpaceTrading_cRareGroups *, const SP::cSPSpaceTrading_cRareGroups *);
        SP::cSPSpaceTrading_cRareGroups * erase(SP::cSPSpaceTrading_cRareGroups *, SP::cSPSpaceTrading_cRareGroups *);
        SP::cSPSpaceTrading_cRareGroups * erase(SP::cSPSpaceTrading_cRareGroups *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPSpaceTrading_cRareGroups *);
    protected:
        void DoDestroyValues(SP::cSPSpaceTrading_cRareGroups *, SP::cSPSpaceTrading_cRareGroups *);
        void DoAssignValues(unsigned int, const SP::cSPSpaceTrading_cRareGroups *);
        void DoInsertValues(SP::cSPSpaceTrading_cRareGroups *, unsigned int, const SP::cSPSpaceTrading_cRareGroups *);
        void DoInsertValue(SP::cSPSpaceTrading_cRareGroups *, const SP::cSPSpaceTrading_cRareGroups *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPSpaceTrading__cRareGroups_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
