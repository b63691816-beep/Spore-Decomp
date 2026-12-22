#pragma once
namespace SP { class cRuntimeCreatureBlock; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18607, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_(const eastl::vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ *);
        vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_(unsigned int, const SP::cRuntimeCreatureBlock *, const eastl::sp_vector_allocator *);
        vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRuntimeCreatureBlock *);
        const SP::cRuntimeCreatureBlock * begin() const;
        SP::cRuntimeCreatureBlock * begin();
        const SP::cRuntimeCreatureBlock * end() const;
        SP::cRuntimeCreatureBlock * end();
        eastl::reverse_iterator<SP::cRuntimeCreatureBlock const *> rbegin() const;
        eastl::reverse_iterator<SP::cRuntimeCreatureBlock *> rbegin();
        eastl::reverse_iterator<SP::cRuntimeCreatureBlock const *> rend() const;
        eastl::reverse_iterator<SP::cRuntimeCreatureBlock *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRuntimeCreatureBlock *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRuntimeCreatureBlock * data() const;
        SP::cRuntimeCreatureBlock * data();
        const SP::cRuntimeCreatureBlock * operator[](unsigned int) const;
        SP::cRuntimeCreatureBlock * operator[](unsigned int);
        const SP::cRuntimeCreatureBlock * at(unsigned int) const;
        SP::cRuntimeCreatureBlock * at(unsigned int);
        const SP::cRuntimeCreatureBlock * front() const;
        SP::cRuntimeCreatureBlock * front();
        const SP::cRuntimeCreatureBlock * back() const;
        SP::cRuntimeCreatureBlock * back();
        void push_back();
        void push_back(const SP::cRuntimeCreatureBlock *);
        void pop_back();
        void insert(SP::cRuntimeCreatureBlock *, unsigned int, const SP::cRuntimeCreatureBlock *);
        SP::cRuntimeCreatureBlock * insert(SP::cRuntimeCreatureBlock *, const SP::cRuntimeCreatureBlock *);
        SP::cRuntimeCreatureBlock * erase(SP::cRuntimeCreatureBlock *, SP::cRuntimeCreatureBlock *);
        SP::cRuntimeCreatureBlock * erase(SP::cRuntimeCreatureBlock *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRuntimeCreatureBlock *);
    protected:
        void DoDestroyValues(SP::cRuntimeCreatureBlock *, SP::cRuntimeCreatureBlock *);
        void DoAssignValues(unsigned int, const SP::cRuntimeCreatureBlock *);
        void DoInsertValues(SP::cRuntimeCreatureBlock *, unsigned int, const SP::cRuntimeCreatureBlock *);
        void DoInsertValue(SP::cRuntimeCreatureBlock *, const SP::cRuntimeCreatureBlock *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRuntimeCreatureBlock_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
