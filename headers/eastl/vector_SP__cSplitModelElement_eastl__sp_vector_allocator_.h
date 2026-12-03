#pragma once
namespace SP { class cSplitModelElement; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x494ac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSplitModelElement_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSplitModelElement_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSplitModelElement_eastl__sp_vector_allocator_(const eastl::vector_SP__cSplitModelElement_eastl__sp_vector_allocator_ *);
        vector_SP__cSplitModelElement_eastl__sp_vector_allocator_(unsigned int, const SP::cSplitModelElement *, const eastl::sp_vector_allocator *);
        vector_SP__cSplitModelElement_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSplitModelElement_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSplitModelElement_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSplitModelElement_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSplitModelElement *);
        const SP::cSplitModelElement * begin() const;
        SP::cSplitModelElement * begin();
        const SP::cSplitModelElement * end() const;
        SP::cSplitModelElement * end();
        eastl::reverse_iterator<SP::cSplitModelElement const *> rbegin() const;
        eastl::reverse_iterator<SP::cSplitModelElement *> rbegin();
        eastl::reverse_iterator<SP::cSplitModelElement const *> rend() const;
        eastl::reverse_iterator<SP::cSplitModelElement *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSplitModelElement *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSplitModelElement * data() const;
        SP::cSplitModelElement * data();
        const SP::cSplitModelElement * operator[](unsigned int) const;
        SP::cSplitModelElement * operator[](unsigned int);
        const SP::cSplitModelElement * at(unsigned int) const;
        SP::cSplitModelElement * at(unsigned int);
        const SP::cSplitModelElement * front() const;
        SP::cSplitModelElement * front();
        const SP::cSplitModelElement * back() const;
        SP::cSplitModelElement * back();
        void push_back();
        void push_back(const SP::cSplitModelElement *);
        void pop_back();
        void insert(SP::cSplitModelElement *, unsigned int, const SP::cSplitModelElement *);
        SP::cSplitModelElement * insert(SP::cSplitModelElement *, const SP::cSplitModelElement *);
        SP::cSplitModelElement * erase(SP::cSplitModelElement *, SP::cSplitModelElement *);
        SP::cSplitModelElement * erase(SP::cSplitModelElement *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSplitModelElement *);
    protected:
        void DoDestroyValues(SP::cSplitModelElement *, SP::cSplitModelElement *);
        void DoAssignValues(unsigned int, const SP::cSplitModelElement *);
        void DoInsertValues(SP::cSplitModelElement *, unsigned int, const SP::cSplitModelElement *);
        void DoInsertValue(SP::cSplitModelElement *, const SP::cSplitModelElement *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSplitModelElement_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSplitModelElement_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
