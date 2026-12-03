#pragma once
namespace SP { class cSPAssetGridEntry; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40563, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_ *);
        vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_(unsigned int, const SP::cSPAssetGridEntry *, const eastl::sp_vector_allocator *);
        vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPAssetGridEntry *);
        const SP::cSPAssetGridEntry * begin() const;
        SP::cSPAssetGridEntry * begin();
        const SP::cSPAssetGridEntry * end() const;
        SP::cSPAssetGridEntry * end();
        eastl::reverse_iterator<SP::cSPAssetGridEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPAssetGridEntry *> rbegin();
        eastl::reverse_iterator<SP::cSPAssetGridEntry const *> rend() const;
        eastl::reverse_iterator<SP::cSPAssetGridEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPAssetGridEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPAssetGridEntry * data() const;
        SP::cSPAssetGridEntry * data();
        const SP::cSPAssetGridEntry * operator[](unsigned int) const;
        SP::cSPAssetGridEntry * operator[](unsigned int);
        const SP::cSPAssetGridEntry * at(unsigned int) const;
        SP::cSPAssetGridEntry * at(unsigned int);
        const SP::cSPAssetGridEntry * front() const;
        SP::cSPAssetGridEntry * front();
        const SP::cSPAssetGridEntry * back() const;
        SP::cSPAssetGridEntry * back();
        void push_back();
        void push_back(const SP::cSPAssetGridEntry *);
        void pop_back();
        void insert(SP::cSPAssetGridEntry *, unsigned int, const SP::cSPAssetGridEntry *);
        SP::cSPAssetGridEntry * insert(SP::cSPAssetGridEntry *, const SP::cSPAssetGridEntry *);
        SP::cSPAssetGridEntry * erase(SP::cSPAssetGridEntry *, SP::cSPAssetGridEntry *);
        SP::cSPAssetGridEntry * erase(SP::cSPAssetGridEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPAssetGridEntry *);
    protected:
        void DoDestroyValues(SP::cSPAssetGridEntry *, SP::cSPAssetGridEntry *);
        void DoAssignValues(unsigned int, const SP::cSPAssetGridEntry *);
        void DoInsertValues(SP::cSPAssetGridEntry *, unsigned int, const SP::cSPAssetGridEntry *);
        void DoInsertValue(SP::cSPAssetGridEntry *, const SP::cSPAssetGridEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
