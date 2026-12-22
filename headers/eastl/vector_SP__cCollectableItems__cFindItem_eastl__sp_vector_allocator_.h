#pragma once
#include "SP/cCollectableItems.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b704, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_(const eastl::vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_ *);
        vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_(unsigned int, const SP::cCollectableItems::cFindItem *, const eastl::sp_vector_allocator *);
        vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCollectableItems::cFindItem *);
        const SP::cCollectableItems::cFindItem * begin() const;
        SP::cCollectableItems::cFindItem * begin();
        const SP::cCollectableItems::cFindItem * end() const;
        SP::cCollectableItems::cFindItem * end();
        eastl::reverse_iterator<SP::cCollectableItems::cFindItem const *> rbegin() const;
        eastl::reverse_iterator<SP::cCollectableItems::cFindItem *> rbegin();
        eastl::reverse_iterator<SP::cCollectableItems::cFindItem const *> rend() const;
        eastl::reverse_iterator<SP::cCollectableItems::cFindItem *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCollectableItems::cFindItem *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCollectableItems::cFindItem * data() const;
        SP::cCollectableItems::cFindItem * data();
        const SP::cCollectableItems::cFindItem * operator[](unsigned int) const;
        SP::cCollectableItems::cFindItem * operator[](unsigned int);
        const SP::cCollectableItems::cFindItem * at(unsigned int) const;
        SP::cCollectableItems::cFindItem * at(unsigned int);
        const SP::cCollectableItems::cFindItem * front() const;
        SP::cCollectableItems::cFindItem * front();
        const SP::cCollectableItems::cFindItem * back() const;
        SP::cCollectableItems::cFindItem * back();
        void push_back();
        void push_back(const SP::cCollectableItems::cFindItem *);
        void pop_back();
        void insert(SP::cCollectableItems::cFindItem *, unsigned int, const SP::cCollectableItems::cFindItem *);
        SP::cCollectableItems::cFindItem * insert(SP::cCollectableItems::cFindItem *, const SP::cCollectableItems::cFindItem *);
        SP::cCollectableItems::cFindItem * erase(SP::cCollectableItems::cFindItem *, SP::cCollectableItems::cFindItem *);
        SP::cCollectableItems::cFindItem * erase(SP::cCollectableItems::cFindItem *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCollectableItems::cFindItem *);
    protected:
        void DoDestroyValues(SP::cCollectableItems::cFindItem *, SP::cCollectableItems::cFindItem *);
        void DoAssignValues(unsigned int, const SP::cCollectableItems::cFindItem *);
        void DoInsertValues(SP::cCollectableItems::cFindItem *, unsigned int, const SP::cCollectableItems::cFindItem *);
        void DoInsertValue(SP::cCollectableItems::cFindItem *, const SP::cCollectableItems::cFindItem *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCollectableItems__cFindItem_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
