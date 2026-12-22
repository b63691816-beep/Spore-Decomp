#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "eastl/sp_vector_allocator.h"
#include "SP/cShadowWorld_cShadowState.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x257a0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_(const eastl::vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_ *);
        vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_(unsigned int, const SP::cShadowWorld_cShadowState *, const eastl::sp_vector_allocator *);
        vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cShadowWorld_cShadowState *);
        const SP::cShadowWorld_cShadowState * begin() const;
        SP::cShadowWorld_cShadowState * begin();
        const SP::cShadowWorld_cShadowState * end() const;
        SP::cShadowWorld_cShadowState * end();
        eastl::reverse_iterator<SP::cShadowWorld_cShadowState const *> rbegin() const;
        eastl::reverse_iterator<SP::cShadowWorld_cShadowState *> rbegin();
        eastl::reverse_iterator<SP::cShadowWorld_cShadowState const *> rend() const;
        eastl::reverse_iterator<SP::cShadowWorld_cShadowState *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cShadowWorld_cShadowState *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cShadowWorld_cShadowState * data() const;
        SP::cShadowWorld_cShadowState * data();
        const SP::cShadowWorld_cShadowState * operator[](unsigned int) const;
        SP::cShadowWorld_cShadowState * operator[](unsigned int);
        const SP::cShadowWorld_cShadowState * at(unsigned int) const;
        SP::cShadowWorld_cShadowState * at(unsigned int);
        const SP::cShadowWorld_cShadowState * front() const;
        SP::cShadowWorld_cShadowState * front();
        const SP::cShadowWorld_cShadowState * back() const;
        SP::cShadowWorld_cShadowState * back();
        void push_back();
        void push_back(const SP::cShadowWorld_cShadowState *);
        void pop_back();
        void insert(SP::cShadowWorld_cShadowState *, unsigned int, const SP::cShadowWorld_cShadowState *);
        SP::cShadowWorld_cShadowState * insert(SP::cShadowWorld_cShadowState *, const SP::cShadowWorld_cShadowState *);
        SP::cShadowWorld_cShadowState * erase(SP::cShadowWorld_cShadowState *, SP::cShadowWorld_cShadowState *);
        SP::cShadowWorld_cShadowState * erase(SP::cShadowWorld_cShadowState *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cShadowWorld_cShadowState *);
    protected:
        void DoDestroyValues(SP::cShadowWorld_cShadowState *, SP::cShadowWorld_cShadowState *);
        void DoAssignValues(unsigned int, const SP::cShadowWorld_cShadowState *);
        void DoInsertValues(SP::cShadowWorld_cShadowState *, unsigned int, const SP::cShadowWorld_cShadowState *);
        void DoInsertValue(SP::cShadowWorld_cShadowState *, const SP::cShadowWorld_cShadowState *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
