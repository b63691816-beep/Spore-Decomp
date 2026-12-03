#pragma once
namespace SP { class cQuadContainer; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cQuadContainer_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x664f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cQuadContainer_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cQuadContainer_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cQuadContainer_eastl__sp_vector_allocator_(const eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ *);
        vector_SP__cQuadContainer_eastl__sp_vector_allocator_(unsigned int, const SP::cQuadContainer *, const eastl::sp_vector_allocator *);
        vector_SP__cQuadContainer_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cQuadContainer_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cQuadContainer_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cQuadContainer *);
        const SP::cQuadContainer * begin() const;
        SP::cQuadContainer * begin();
        const SP::cQuadContainer * end() const;
        SP::cQuadContainer * end();
        eastl::reverse_iterator<SP::cQuadContainer const *> rbegin() const;
        eastl::reverse_iterator<SP::cQuadContainer *> rbegin();
        eastl::reverse_iterator<SP::cQuadContainer const *> rend() const;
        eastl::reverse_iterator<SP::cQuadContainer *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cQuadContainer *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cQuadContainer * data() const;
        SP::cQuadContainer * data();
        const SP::cQuadContainer * operator[](unsigned int) const;
        SP::cQuadContainer * operator[](unsigned int);
        const SP::cQuadContainer * at(unsigned int) const;
        SP::cQuadContainer * at(unsigned int);
        const SP::cQuadContainer * front() const;
        SP::cQuadContainer * front();
        const SP::cQuadContainer * back() const;
        SP::cQuadContainer * back();
        void push_back();
        void push_back(const SP::cQuadContainer *);
        void pop_back();
        void insert(SP::cQuadContainer *, unsigned int, const SP::cQuadContainer *);
        SP::cQuadContainer * insert(SP::cQuadContainer *, const SP::cQuadContainer *);
        SP::cQuadContainer * erase(SP::cQuadContainer *, SP::cQuadContainer *);
        SP::cQuadContainer * erase(SP::cQuadContainer *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cQuadContainer *);
    protected:
        void DoDestroyValues(SP::cQuadContainer *, SP::cQuadContainer *);
        void DoAssignValues(unsigned int, const SP::cQuadContainer *);
        void DoInsertValues(SP::cQuadContainer *, unsigned int, const SP::cQuadContainer *);
        void DoInsertValue(SP::cQuadContainer *, const SP::cQuadContainer *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cQuadContainer_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cQuadContainer_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
