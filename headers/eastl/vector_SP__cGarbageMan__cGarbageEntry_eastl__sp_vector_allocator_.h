#pragma once
#include "SP/cGarbageMan_cGarbageEntry.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x41d84, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_ *);
        vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_(unsigned int, const SP::cGarbageMan_cGarbageEntry *, const eastl::sp_vector_allocator *);
        vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGarbageMan_cGarbageEntry *);
        const SP::cGarbageMan_cGarbageEntry * begin() const;
        SP::cGarbageMan_cGarbageEntry * begin();
        const SP::cGarbageMan_cGarbageEntry * end() const;
        SP::cGarbageMan_cGarbageEntry * end();
        eastl::reverse_iterator<SP::cGarbageMan_cGarbageEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cGarbageMan_cGarbageEntry *> rbegin();
        eastl::reverse_iterator<SP::cGarbageMan_cGarbageEntry const *> rend() const;
        eastl::reverse_iterator<SP::cGarbageMan_cGarbageEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGarbageMan_cGarbageEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGarbageMan_cGarbageEntry * data() const;
        SP::cGarbageMan_cGarbageEntry * data();
        const SP::cGarbageMan_cGarbageEntry * operator[](unsigned int) const;
        SP::cGarbageMan_cGarbageEntry * operator[](unsigned int);
        const SP::cGarbageMan_cGarbageEntry * at(unsigned int) const;
        SP::cGarbageMan_cGarbageEntry * at(unsigned int);
        const SP::cGarbageMan_cGarbageEntry * front() const;
        SP::cGarbageMan_cGarbageEntry * front();
        const SP::cGarbageMan_cGarbageEntry * back() const;
        SP::cGarbageMan_cGarbageEntry * back();
        void push_back();
        void push_back(const SP::cGarbageMan_cGarbageEntry *);
        void pop_back();
        void insert(SP::cGarbageMan_cGarbageEntry *, unsigned int, const SP::cGarbageMan_cGarbageEntry *);
        SP::cGarbageMan_cGarbageEntry * insert(SP::cGarbageMan_cGarbageEntry *, const SP::cGarbageMan_cGarbageEntry *);
        SP::cGarbageMan_cGarbageEntry * erase(SP::cGarbageMan_cGarbageEntry *, SP::cGarbageMan_cGarbageEntry *);
        SP::cGarbageMan_cGarbageEntry * erase(SP::cGarbageMan_cGarbageEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGarbageMan_cGarbageEntry *);
    protected:
        void DoDestroyValues(SP::cGarbageMan_cGarbageEntry *, SP::cGarbageMan_cGarbageEntry *);
        void DoAssignValues(unsigned int, const SP::cGarbageMan_cGarbageEntry *);
        void DoInsertValues(SP::cGarbageMan_cGarbageEntry *, unsigned int, const SP::cGarbageMan_cGarbageEntry *);
        void DoInsertValue(SP::cGarbageMan_cGarbageEntry *, const SP::cGarbageMan_cGarbageEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
