#pragma once
namespace SP { class cSplitManager_cSplitInstanceList_cElement; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x495be, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_(const eastl::vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_ *);
        vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_(unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *);
        const SP::cSplitManager_cSplitInstanceList_cElement * begin() const;
        SP::cSplitManager_cSplitInstanceList_cElement * begin();
        const SP::cSplitManager_cSplitInstanceList_cElement * end() const;
        SP::cSplitManager_cSplitInstanceList_cElement * end();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList_cElement const *> rbegin() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList_cElement *> rbegin();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList_cElement const *> rend() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceList_cElement *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSplitManager_cSplitInstanceList_cElement * data() const;
        SP::cSplitManager_cSplitInstanceList_cElement * data();
        const SP::cSplitManager_cSplitInstanceList_cElement * operator[](unsigned int) const;
        SP::cSplitManager_cSplitInstanceList_cElement * operator[](unsigned int);
        const SP::cSplitManager_cSplitInstanceList_cElement * at(unsigned int) const;
        SP::cSplitManager_cSplitInstanceList_cElement * at(unsigned int);
        const SP::cSplitManager_cSplitInstanceList_cElement * front() const;
        SP::cSplitManager_cSplitInstanceList_cElement * front();
        const SP::cSplitManager_cSplitInstanceList_cElement * back() const;
        SP::cSplitManager_cSplitInstanceList_cElement * back();
        void push_back();
        void push_back(const SP::cSplitManager_cSplitInstanceList_cElement *);
        void pop_back();
        void insert(SP::cSplitManager_cSplitInstanceList_cElement *, unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *);
        SP::cSplitManager_cSplitInstanceList_cElement * insert(SP::cSplitManager_cSplitInstanceList_cElement *, const SP::cSplitManager_cSplitInstanceList_cElement *);
        SP::cSplitManager_cSplitInstanceList_cElement * erase(SP::cSplitManager_cSplitInstanceList_cElement *, SP::cSplitManager_cSplitInstanceList_cElement *);
        SP::cSplitManager_cSplitInstanceList_cElement * erase(SP::cSplitManager_cSplitInstanceList_cElement *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSplitManager_cSplitInstanceList_cElement *);
    protected:
        void DoDestroyValues(SP::cSplitManager_cSplitInstanceList_cElement *, SP::cSplitManager_cSplitInstanceList_cElement *);
        void DoAssignValues(unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *);
        void DoInsertValues(SP::cSplitManager_cSplitInstanceList_cElement *, unsigned int, const SP::cSplitManager_cSplitInstanceList_cElement *);
        void DoInsertValue(SP::cSplitManager_cSplitInstanceList_cElement *, const SP::cSplitManager_cSplitInstanceList_cElement *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
