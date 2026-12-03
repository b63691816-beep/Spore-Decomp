#pragma once
#include "eastl/vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_.h"
#include "SP/cSplitManager_cSplitInstanceList.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4961b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_(const eastl::vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_ *);
        vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_(unsigned int, const SP::cSplitManager_cSplitInstanceList *, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSplitManager_cSplitInstanceList *);
        const SP::cSplitManager_cSplitInstanceList * begin() const;
        SP::cSplitManager_cSplitInstanceList * begin();
        const SP::cSplitManager_cSplitInstanceList * end() const;
        SP::cSplitManager_cSplitInstanceList * end();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList const *> rbegin() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList *> rbegin();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList const *> rend() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSplitManager_cSplitInstanceList *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSplitManager_cSplitInstanceList * data() const;
        SP::cSplitManager_cSplitInstanceList * data();
        const SP::cSplitManager_cSplitInstanceList * operator[](unsigned int) const;
        SP::cSplitManager_cSplitInstanceList * operator[](unsigned int);
        const SP::cSplitManager_cSplitInstanceList * at(unsigned int) const;
        SP::cSplitManager_cSplitInstanceList * at(unsigned int);
        const SP::cSplitManager_cSplitInstanceList * front() const;
        SP::cSplitManager_cSplitInstanceList * front();
        const SP::cSplitManager_cSplitInstanceList * back() const;
        SP::cSplitManager_cSplitInstanceList * back();
        void push_back();
        void push_back(const SP::cSplitManager_cSplitInstanceList *);
        void pop_back();
        void insert(SP::cSplitManager_cSplitInstanceList *, unsigned int, const SP::cSplitManager_cSplitInstanceList *);
        SP::cSplitManager_cSplitInstanceList * insert(SP::cSplitManager_cSplitInstanceList *, const SP::cSplitManager_cSplitInstanceList *);
        SP::cSplitManager_cSplitInstanceList * erase(SP::cSplitManager_cSplitInstanceList *, SP::cSplitManager_cSplitInstanceList *);
        SP::cSplitManager_cSplitInstanceList * erase(SP::cSplitManager_cSplitInstanceList *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSplitManager_cSplitInstanceList *);
    protected:
        void DoDestroyValues(SP::cSplitManager_cSplitInstanceList *, SP::cSplitManager_cSplitInstanceList *);
        void DoAssignValues(unsigned int, const SP::cSplitManager_cSplitInstanceList *);
        void DoInsertValues(SP::cSplitManager_cSplitInstanceList *, unsigned int, const SP::cSplitManager_cSplitInstanceList *);
        void DoInsertValue(SP::cSplitManager_cSplitInstanceList *, const SP::cSplitManager_cSplitInstanceList *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSplitManager__cSplitInstanceList_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
