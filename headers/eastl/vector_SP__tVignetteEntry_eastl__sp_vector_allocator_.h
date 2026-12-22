#pragma once
namespace SP { class tVignetteEntry; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tVignetteEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x20bcf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tVignetteEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tVignetteEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tVignetteEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__tVignetteEntry_eastl__sp_vector_allocator_ *);
        vector_SP__tVignetteEntry_eastl__sp_vector_allocator_(unsigned int, const SP::tVignetteEntry *, const eastl::sp_vector_allocator *);
        vector_SP__tVignetteEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tVignetteEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tVignetteEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tVignetteEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tVignetteEntry *);
        const SP::tVignetteEntry * begin() const;
        SP::tVignetteEntry * begin();
        const SP::tVignetteEntry * end() const;
        SP::tVignetteEntry * end();
        eastl::reverse_iterator<SP::tVignetteEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::tVignetteEntry *> rbegin();
        eastl::reverse_iterator<SP::tVignetteEntry const *> rend() const;
        eastl::reverse_iterator<SP::tVignetteEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tVignetteEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tVignetteEntry * data() const;
        SP::tVignetteEntry * data();
        const SP::tVignetteEntry * operator[](unsigned int) const;
        SP::tVignetteEntry * operator[](unsigned int);
        const SP::tVignetteEntry * at(unsigned int) const;
        SP::tVignetteEntry * at(unsigned int);
        const SP::tVignetteEntry * front() const;
        SP::tVignetteEntry * front();
        const SP::tVignetteEntry * back() const;
        SP::tVignetteEntry * back();
        void push_back();
        void push_back(const SP::tVignetteEntry *);
        void pop_back();
        void insert(SP::tVignetteEntry *, unsigned int, const SP::tVignetteEntry *);
        SP::tVignetteEntry * insert(SP::tVignetteEntry *, const SP::tVignetteEntry *);
        SP::tVignetteEntry * erase(SP::tVignetteEntry *, SP::tVignetteEntry *);
        SP::tVignetteEntry * erase(SP::tVignetteEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tVignetteEntry *);
    protected:
        void DoDestroyValues(SP::tVignetteEntry *, SP::tVignetteEntry *);
        void DoAssignValues(unsigned int, const SP::tVignetteEntry *);
        void DoInsertValues(SP::tVignetteEntry *, unsigned int, const SP::tVignetteEntry *);
        void DoInsertValue(SP::tVignetteEntry *, const SP::tVignetteEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tVignetteEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tVignetteEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
