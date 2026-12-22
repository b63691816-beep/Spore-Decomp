#pragma once
namespace SP { class cInteraction; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29331, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cInteraction_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cInteraction_const___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cInteraction_const___eastl__sp_vector_allocator_(const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ *);
        vector_SP__cInteraction_const___eastl__sp_vector_allocator_(unsigned int, const SP::cInteraction * *, const eastl::sp_vector_allocator *);
        vector_SP__cInteraction_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cInteraction_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cInteraction_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cInteraction * *);
        const SP::cInteraction * * begin();
        const SP::cInteraction * * end();
        eastl::reverse_iterator<SP::cInteraction const * const *> rbegin() const;
        eastl::reverse_iterator<SP::cInteraction const * *> rbegin();
        eastl::reverse_iterator<SP::cInteraction const * const *> rend() const;
        eastl::reverse_iterator<SP::cInteraction const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cInteraction * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cInteraction * * data();
        const SP::cInteraction * * operator[](unsigned int);
        const SP::cInteraction * * at(unsigned int);
        const SP::cInteraction * * front();
        const SP::cInteraction * * back();
        void push_back();
        void push_back(const SP::cInteraction * *);
        void pop_back();
        void insert(const SP::cInteraction * *, unsigned int, const SP::cInteraction * *);
        const SP::cInteraction * * insert(const SP::cInteraction * *, const SP::cInteraction * *);
        const SP::cInteraction * * erase(const SP::cInteraction * *, const SP::cInteraction * *);
        const SP::cInteraction * * erase(const SP::cInteraction * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cInteraction * *);
    protected:
        void DoDestroyValues(const SP::cInteraction * *, const SP::cInteraction * *);
        void DoAssignValues(unsigned int, const SP::cInteraction * *);
        void DoInsertValues(const SP::cInteraction * *, unsigned int, const SP::cInteraction * *);
        void DoInsertValue(const SP::cInteraction * *, const SP::cInteraction * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cInteraction_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
