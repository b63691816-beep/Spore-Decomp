#pragma once
namespace SP { class cGonzagoSimulator; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGonzagoSimulator___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2dd9a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGonzagoSimulator___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_(const eastl::vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_ *);
        vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_(unsigned int, SP::cGonzagoSimulator * *, const eastl::sp_vector_allocator *);
        vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cGonzagoSimulator * *);
        SP::cGonzagoSimulator * * begin();
        SP::cGonzagoSimulator * * begin() const;
        SP::cGonzagoSimulator * * end();
        SP::cGonzagoSimulator * * end() const;
        eastl::reverse_iterator<SP::cGonzagoSimulator * const *> rbegin() const;
        eastl::reverse_iterator<SP::cGonzagoSimulator * *> rbegin();
        eastl::reverse_iterator<SP::cGonzagoSimulator * const *> rend() const;
        eastl::reverse_iterator<SP::cGonzagoSimulator * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cGonzagoSimulator * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cGonzagoSimulator * * data();
        SP::cGonzagoSimulator * * data() const;
        SP::cGonzagoSimulator * * operator[](unsigned int);
        SP::cGonzagoSimulator * * operator[](unsigned int) const;
        SP::cGonzagoSimulator * * at(unsigned int);
        SP::cGonzagoSimulator * * at(unsigned int) const;
        SP::cGonzagoSimulator * * front();
        SP::cGonzagoSimulator * * front() const;
        SP::cGonzagoSimulator * * back();
        SP::cGonzagoSimulator * * back() const;
        void push_back();
        void push_back(SP::cGonzagoSimulator * *);
        void pop_back();
        void insert(SP::cGonzagoSimulator * *, unsigned int, SP::cGonzagoSimulator * *);
        SP::cGonzagoSimulator * * insert(SP::cGonzagoSimulator * *, SP::cGonzagoSimulator * *);
        SP::cGonzagoSimulator * * erase(SP::cGonzagoSimulator * *, SP::cGonzagoSimulator * *);
        SP::cGonzagoSimulator * * erase(SP::cGonzagoSimulator * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cGonzagoSimulator * *);
    protected:
        void DoDestroyValues(SP::cGonzagoSimulator * *, SP::cGonzagoSimulator * *);
        void DoAssignValues(unsigned int, SP::cGonzagoSimulator * *);
        void DoInsertValues(SP::cGonzagoSimulator * *, unsigned int, SP::cGonzagoSimulator * *);
        void DoInsertValue(SP::cGonzagoSimulator * *, SP::cGonzagoSimulator * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGonzagoSimulator___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
