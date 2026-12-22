#pragma once
namespace SP { namespace FunctionalMatch { class Constraint; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x173ed, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_(const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_(unsigned int, const SP::FunctionalMatch::Constraint *, const eastl::sp_vector_allocator *);
        vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::FunctionalMatch::Constraint *);
        const SP::FunctionalMatch::Constraint * begin() const;
        SP::FunctionalMatch::Constraint * begin();
        const SP::FunctionalMatch::Constraint * end() const;
        SP::FunctionalMatch::Constraint * end();
        eastl::reverse_iterator<SP::FunctionalMatch::Constraint const *> rbegin() const;
        eastl::reverse_iterator<SP::FunctionalMatch::Constraint *> rbegin();
        eastl::reverse_iterator<SP::FunctionalMatch::Constraint const *> rend() const;
        eastl::reverse_iterator<SP::FunctionalMatch::Constraint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::FunctionalMatch::Constraint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::FunctionalMatch::Constraint * data() const;
        SP::FunctionalMatch::Constraint * data();
        const SP::FunctionalMatch::Constraint * operator[](unsigned int) const;
        SP::FunctionalMatch::Constraint * operator[](unsigned int);
        const SP::FunctionalMatch::Constraint * at(unsigned int) const;
        SP::FunctionalMatch::Constraint * at(unsigned int);
        const SP::FunctionalMatch::Constraint * front() const;
        SP::FunctionalMatch::Constraint * front();
        const SP::FunctionalMatch::Constraint * back() const;
        SP::FunctionalMatch::Constraint * back();
        void push_back();
        void push_back(const SP::FunctionalMatch::Constraint *);
        void pop_back();
        void insert(SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *);
        SP::FunctionalMatch::Constraint * insert(SP::FunctionalMatch::Constraint *, const SP::FunctionalMatch::Constraint *);
        SP::FunctionalMatch::Constraint * erase(SP::FunctionalMatch::Constraint *, SP::FunctionalMatch::Constraint *);
        SP::FunctionalMatch::Constraint * erase(SP::FunctionalMatch::Constraint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::FunctionalMatch::Constraint *);
    protected:
        void DoDestroyValues(SP::FunctionalMatch::Constraint *, SP::FunctionalMatch::Constraint *);
        void DoAssignValues(unsigned int, const SP::FunctionalMatch::Constraint *);
        void DoInsertValues(SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *);
        void DoInsertValue(SP::FunctionalMatch::Constraint *, const SP::FunctionalMatch::Constraint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
