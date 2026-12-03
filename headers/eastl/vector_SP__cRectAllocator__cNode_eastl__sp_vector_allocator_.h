#pragma once
#include "SP/cRectAllocator_cNode.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26b25, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_(const eastl::vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_ *);
        vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_(unsigned int, const SP::cRectAllocator_cNode *, const eastl::sp_vector_allocator *);
        vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRectAllocator_cNode *);
        const SP::cRectAllocator_cNode * begin() const;
        SP::cRectAllocator_cNode * begin();
        const SP::cRectAllocator_cNode * end() const;
        SP::cRectAllocator_cNode * end();
        eastl::reverse_iterator<SP::cRectAllocator_cNode const *> rbegin() const;
        eastl::reverse_iterator<SP::cRectAllocator_cNode *> rbegin();
        eastl::reverse_iterator<SP::cRectAllocator_cNode const *> rend() const;
        eastl::reverse_iterator<SP::cRectAllocator_cNode *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRectAllocator_cNode *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRectAllocator_cNode * data() const;
        SP::cRectAllocator_cNode * data();
        const SP::cRectAllocator_cNode * operator[](unsigned int) const;
        SP::cRectAllocator_cNode * operator[](unsigned int);
        const SP::cRectAllocator_cNode * at(unsigned int) const;
        SP::cRectAllocator_cNode * at(unsigned int);
        const SP::cRectAllocator_cNode * front() const;
        SP::cRectAllocator_cNode * front();
        const SP::cRectAllocator_cNode * back() const;
        SP::cRectAllocator_cNode * back();
        void push_back();
        void push_back(const SP::cRectAllocator_cNode *);
        void pop_back();
        void insert(SP::cRectAllocator_cNode *, unsigned int, const SP::cRectAllocator_cNode *);
        SP::cRectAllocator_cNode * insert(SP::cRectAllocator_cNode *, const SP::cRectAllocator_cNode *);
        SP::cRectAllocator_cNode * erase(SP::cRectAllocator_cNode *, SP::cRectAllocator_cNode *);
        SP::cRectAllocator_cNode * erase(SP::cRectAllocator_cNode *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRectAllocator_cNode *);
    protected:
        void DoDestroyValues(SP::cRectAllocator_cNode *, SP::cRectAllocator_cNode *);
        void DoAssignValues(unsigned int, const SP::cRectAllocator_cNode *);
        void DoInsertValues(SP::cRectAllocator_cNode *, unsigned int, const SP::cRectAllocator_cNode *);
        void DoInsertValue(SP::cRectAllocator_cNode *, const SP::cRectAllocator_cNode *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRectAllocator__cNode_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
