#pragma once
namespace SP { class cClusterRect; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cClusterRect_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x454d8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cClusterRect_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cClusterRect_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cClusterRect_eastl__sp_vector_allocator_(const eastl::vector_SP__cClusterRect_eastl__sp_vector_allocator_ *);
        vector_SP__cClusterRect_eastl__sp_vector_allocator_(unsigned int, const SP::cClusterRect *, const eastl::sp_vector_allocator *);
        vector_SP__cClusterRect_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cClusterRect_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cClusterRect_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cClusterRect_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cClusterRect *);
        const SP::cClusterRect * begin() const;
        SP::cClusterRect * begin();
        const SP::cClusterRect * end() const;
        SP::cClusterRect * end();
        eastl::reverse_iterator<SP::cClusterRect const *> rbegin() const;
        eastl::reverse_iterator<SP::cClusterRect *> rbegin();
        eastl::reverse_iterator<SP::cClusterRect const *> rend() const;
        eastl::reverse_iterator<SP::cClusterRect *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cClusterRect *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cClusterRect * data() const;
        SP::cClusterRect * data();
        const SP::cClusterRect * operator[](unsigned int) const;
        SP::cClusterRect * operator[](unsigned int);
        const SP::cClusterRect * at(unsigned int) const;
        SP::cClusterRect * at(unsigned int);
        const SP::cClusterRect * front() const;
        SP::cClusterRect * front();
        const SP::cClusterRect * back() const;
        SP::cClusterRect * back();
        void push_back();
        void push_back(const SP::cClusterRect *);
        void pop_back();
        void insert(SP::cClusterRect *, unsigned int, const SP::cClusterRect *);
        SP::cClusterRect * insert(SP::cClusterRect *, const SP::cClusterRect *);
        SP::cClusterRect * erase(SP::cClusterRect *, SP::cClusterRect *);
        SP::cClusterRect * erase(SP::cClusterRect *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cClusterRect *);
    protected:
        void DoDestroyValues(SP::cClusterRect *, SP::cClusterRect *);
        void DoAssignValues(unsigned int, const SP::cClusterRect *);
        void DoInsertValues(SP::cClusterRect *, unsigned int, const SP::cClusterRect *);
        void DoInsertValue(SP::cClusterRect *, const SP::cClusterRect *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cClusterRect_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cClusterRect_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
