#pragma once
namespace SP { namespace Feed { class AtomEntry; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Feed__AtomEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10067, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Feed__AtomEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_ *);
        vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_(unsigned int, const SP::Feed::AtomEntry *, const eastl::sp_vector_allocator *);
        vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Feed::AtomEntry *);
        const SP::Feed::AtomEntry * begin() const;
        SP::Feed::AtomEntry * begin();
        const SP::Feed::AtomEntry * end() const;
        SP::Feed::AtomEntry * end();
        eastl::reverse_iterator<SP::Feed::AtomEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::Feed::AtomEntry *> rbegin();
        eastl::reverse_iterator<SP::Feed::AtomEntry const *> rend() const;
        eastl::reverse_iterator<SP::Feed::AtomEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Feed::AtomEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Feed::AtomEntry * data() const;
        SP::Feed::AtomEntry * data();
        const SP::Feed::AtomEntry * operator[](unsigned int) const;
        SP::Feed::AtomEntry * operator[](unsigned int);
        const SP::Feed::AtomEntry * at(unsigned int) const;
        SP::Feed::AtomEntry * at(unsigned int);
        const SP::Feed::AtomEntry * front() const;
        SP::Feed::AtomEntry * front();
        const SP::Feed::AtomEntry * back() const;
        SP::Feed::AtomEntry * back();
        void push_back();
        void push_back(const SP::Feed::AtomEntry *);
        void pop_back();
        void insert(SP::Feed::AtomEntry *, unsigned int, const SP::Feed::AtomEntry *);
        SP::Feed::AtomEntry * insert(SP::Feed::AtomEntry *, const SP::Feed::AtomEntry *);
        SP::Feed::AtomEntry * erase(SP::Feed::AtomEntry *, SP::Feed::AtomEntry *);
        SP::Feed::AtomEntry * erase(SP::Feed::AtomEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Feed::AtomEntry *);
    protected:
        void DoDestroyValues(SP::Feed::AtomEntry *, SP::Feed::AtomEntry *);
        void DoAssignValues(unsigned int, const SP::Feed::AtomEntry *);
        void DoInsertValues(SP::Feed::AtomEntry *, unsigned int, const SP::Feed::AtomEntry *);
        void DoInsertValue(SP::Feed::AtomEntry *, const SP::Feed::AtomEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Feed__AtomEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
