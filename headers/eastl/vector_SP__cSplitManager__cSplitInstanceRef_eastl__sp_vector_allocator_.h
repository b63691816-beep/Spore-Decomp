#pragma once
#include "eastl/sp_vector_allocator.h"
#include "SP/cSplitManager_cSplitInstanceRef.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c63a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_(const eastl::vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_ *);
        vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_(unsigned int, const SP::cSplitManager_cSplitInstanceRef *, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSplitManager_cSplitInstanceRef *);
        const SP::cSplitManager_cSplitInstanceRef * begin() const;
        SP::cSplitManager_cSplitInstanceRef * begin();
        const SP::cSplitManager_cSplitInstanceRef * end() const;
        SP::cSplitManager_cSplitInstanceRef * end();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceRef const *> rbegin() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceRef *> rbegin();
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceRef const *> rend() const;
        eastl::reverse_iterator<SP::cSplitManager_cSplitInstanceRef *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSplitManager_cSplitInstanceRef *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSplitManager_cSplitInstanceRef * data() const;
        SP::cSplitManager_cSplitInstanceRef * data();
        const SP::cSplitManager_cSplitInstanceRef * operator[](unsigned int) const;
        SP::cSplitManager_cSplitInstanceRef * operator[](unsigned int);
        const SP::cSplitManager_cSplitInstanceRef * at(unsigned int) const;
        SP::cSplitManager_cSplitInstanceRef * at(unsigned int);
        const SP::cSplitManager_cSplitInstanceRef * front() const;
        SP::cSplitManager_cSplitInstanceRef * front();
        const SP::cSplitManager_cSplitInstanceRef * back() const;
        SP::cSplitManager_cSplitInstanceRef * back();
        void push_back();
        void push_back(const SP::cSplitManager_cSplitInstanceRef *);
        void pop_back();
        void insert(SP::cSplitManager_cSplitInstanceRef *, unsigned int, const SP::cSplitManager_cSplitInstanceRef *);
        SP::cSplitManager_cSplitInstanceRef * insert(SP::cSplitManager_cSplitInstanceRef *, const SP::cSplitManager_cSplitInstanceRef *);
        SP::cSplitManager_cSplitInstanceRef * erase(SP::cSplitManager_cSplitInstanceRef *, SP::cSplitManager_cSplitInstanceRef *);
        SP::cSplitManager_cSplitInstanceRef * erase(SP::cSplitManager_cSplitInstanceRef *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSplitManager_cSplitInstanceRef *);
    protected:
        void DoDestroyValues(SP::cSplitManager_cSplitInstanceRef *, SP::cSplitManager_cSplitInstanceRef *);
        void DoAssignValues(unsigned int, const SP::cSplitManager_cSplitInstanceRef *);
        void DoInsertValues(SP::cSplitManager_cSplitInstanceRef *, unsigned int, const SP::cSplitManager_cSplitInstanceRef *);
        void DoInsertValue(SP::cSplitManager_cSplitInstanceRef *, const SP::cSplitManager_cSplitInstanceRef *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSplitManager__cSplitInstanceRef_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
