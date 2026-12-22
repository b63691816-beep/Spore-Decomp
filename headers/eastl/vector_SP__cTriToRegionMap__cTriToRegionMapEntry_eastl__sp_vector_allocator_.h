#pragma once
#include "SP/cTriToRegionMap_cTriToRegionMapEntry.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x485fa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_ *);
        vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_(unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *, const eastl::sp_vector_allocator *);
        vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        const SP::cTriToRegionMap_cTriToRegionMapEntry * begin() const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * begin();
        const SP::cTriToRegionMap_cTriToRegionMapEntry * end() const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * end();
        eastl::reverse_iterator<SP::cTriToRegionMap_cTriToRegionMapEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cTriToRegionMap_cTriToRegionMapEntry *> rbegin();
        eastl::reverse_iterator<SP::cTriToRegionMap_cTriToRegionMapEntry const *> rend() const;
        eastl::reverse_iterator<SP::cTriToRegionMap_cTriToRegionMapEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTriToRegionMap_cTriToRegionMapEntry * data() const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * data();
        const SP::cTriToRegionMap_cTriToRegionMapEntry * operator[](unsigned int) const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * operator[](unsigned int);
        const SP::cTriToRegionMap_cTriToRegionMapEntry * at(unsigned int) const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * at(unsigned int);
        const SP::cTriToRegionMap_cTriToRegionMapEntry * front() const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * front();
        const SP::cTriToRegionMap_cTriToRegionMapEntry * back() const;
        SP::cTriToRegionMap_cTriToRegionMapEntry * back();
        void push_back();
        void push_back(const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void pop_back();
        void insert(SP::cTriToRegionMap_cTriToRegionMapEntry *, unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        SP::cTriToRegionMap_cTriToRegionMapEntry * insert(SP::cTriToRegionMap_cTriToRegionMapEntry *, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        SP::cTriToRegionMap_cTriToRegionMapEntry * erase(SP::cTriToRegionMap_cTriToRegionMapEntry *, SP::cTriToRegionMap_cTriToRegionMapEntry *);
        SP::cTriToRegionMap_cTriToRegionMapEntry * erase(SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTriToRegionMap_cTriToRegionMapEntry *);
    protected:
        void DoDestroyValues(SP::cTriToRegionMap_cTriToRegionMapEntry *, SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void DoAssignValues(unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void DoInsertValues(SP::cTriToRegionMap_cTriToRegionMapEntry *, unsigned int, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
        void DoInsertValue(SP::cTriToRegionMap_cTriToRegionMapEntry *, const SP::cTriToRegionMap_cTriToRegionMapEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTriToRegionMap__cTriToRegionMapEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
