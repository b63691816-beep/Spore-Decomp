#pragma once
namespace SP { class cCompiledSplitModelElement; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4967b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_(const eastl::vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_ *);
        vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_(unsigned int, const SP::cCompiledSplitModelElement *, const eastl::sp_vector_allocator *);
        vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCompiledSplitModelElement *);
        const SP::cCompiledSplitModelElement * begin() const;
        SP::cCompiledSplitModelElement * begin();
        const SP::cCompiledSplitModelElement * end() const;
        SP::cCompiledSplitModelElement * end();
        eastl::reverse_iterator<SP::cCompiledSplitModelElement const *> rbegin() const;
        eastl::reverse_iterator<SP::cCompiledSplitModelElement *> rbegin();
        eastl::reverse_iterator<SP::cCompiledSplitModelElement const *> rend() const;
        eastl::reverse_iterator<SP::cCompiledSplitModelElement *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCompiledSplitModelElement *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCompiledSplitModelElement * data() const;
        SP::cCompiledSplitModelElement * data();
        const SP::cCompiledSplitModelElement * operator[](unsigned int) const;
        SP::cCompiledSplitModelElement * operator[](unsigned int);
        const SP::cCompiledSplitModelElement * at(unsigned int) const;
        SP::cCompiledSplitModelElement * at(unsigned int);
        const SP::cCompiledSplitModelElement * front() const;
        SP::cCompiledSplitModelElement * front();
        const SP::cCompiledSplitModelElement * back() const;
        SP::cCompiledSplitModelElement * back();
        void push_back();
        void push_back(const SP::cCompiledSplitModelElement *);
        void pop_back();
        void insert(SP::cCompiledSplitModelElement *, unsigned int, const SP::cCompiledSplitModelElement *);
        SP::cCompiledSplitModelElement * insert(SP::cCompiledSplitModelElement *, const SP::cCompiledSplitModelElement *);
        SP::cCompiledSplitModelElement * erase(SP::cCompiledSplitModelElement *, SP::cCompiledSplitModelElement *);
        SP::cCompiledSplitModelElement * erase(SP::cCompiledSplitModelElement *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCompiledSplitModelElement *);
    protected:
        void DoDestroyValues(SP::cCompiledSplitModelElement *, SP::cCompiledSplitModelElement *);
        void DoAssignValues(unsigned int, const SP::cCompiledSplitModelElement *);
        void DoInsertValues(SP::cCompiledSplitModelElement *, unsigned int, const SP::cCompiledSplitModelElement *);
        void DoInsertValue(SP::cCompiledSplitModelElement *, const SP::cCompiledSplitModelElement *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
