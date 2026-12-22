#pragma once
#include "SP/cSPObjectTemplateDB_PriorityConstraint.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___.h"
#include "eastl/reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3f045, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_ *);
        vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_(unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *, const eastl::sp_vector_allocator *);
        vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        const SP::cSPObjectTemplateDB_PriorityConstraint * begin() const;
        SP::cSPObjectTemplateDB_PriorityConstraint * begin();
        const SP::cSPObjectTemplateDB_PriorityConstraint * end() const;
        SP::cSPObjectTemplateDB_PriorityConstraint * end();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ rbegin() const;
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ rbegin();
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint_const___ rend() const;
        eastl::reverse_iterator_SP__cSPObjectTemplateDB__PriorityConstraint___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPObjectTemplateDB_PriorityConstraint * data() const;
        SP::cSPObjectTemplateDB_PriorityConstraint * data();
        const SP::cSPObjectTemplateDB_PriorityConstraint * operator[](unsigned int) const;
        SP::cSPObjectTemplateDB_PriorityConstraint * operator[](unsigned int);
        const SP::cSPObjectTemplateDB_PriorityConstraint * at(unsigned int) const;
        SP::cSPObjectTemplateDB_PriorityConstraint * at(unsigned int);
        const SP::cSPObjectTemplateDB_PriorityConstraint * front() const;
        SP::cSPObjectTemplateDB_PriorityConstraint * front();
        const SP::cSPObjectTemplateDB_PriorityConstraint * back() const;
        SP::cSPObjectTemplateDB_PriorityConstraint * back();
        void push_back();
        void push_back(const SP::cSPObjectTemplateDB_PriorityConstraint *);
        void pop_back();
        void insert(SP::cSPObjectTemplateDB_PriorityConstraint *, unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        SP::cSPObjectTemplateDB_PriorityConstraint * insert(SP::cSPObjectTemplateDB_PriorityConstraint *, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        SP::cSPObjectTemplateDB_PriorityConstraint * erase(SP::cSPObjectTemplateDB_PriorityConstraint *, SP::cSPObjectTemplateDB_PriorityConstraint *);
        SP::cSPObjectTemplateDB_PriorityConstraint * erase(SP::cSPObjectTemplateDB_PriorityConstraint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPObjectTemplateDB_PriorityConstraint *);
    protected:
        void DoDestroyValues(SP::cSPObjectTemplateDB_PriorityConstraint *, SP::cSPObjectTemplateDB_PriorityConstraint *);
        void DoAssignValues(unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        void DoInsertValues(SP::cSPObjectTemplateDB_PriorityConstraint *, unsigned int, const SP::cSPObjectTemplateDB_PriorityConstraint *);
        void DoInsertValue(SP::cSPObjectTemplateDB_PriorityConstraint *, const SP::cSPObjectTemplateDB_PriorityConstraint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPObjectTemplateDB__PriorityConstraint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
