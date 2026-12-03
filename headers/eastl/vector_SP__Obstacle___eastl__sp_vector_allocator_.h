#pragma once
namespace SP { class Obstacle; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Obstacle___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10e73, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Obstacle___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Obstacle___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Obstacle___eastl__sp_vector_allocator_(const eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ *);
        vector_SP__Obstacle___eastl__sp_vector_allocator_(unsigned int, SP::Obstacle * *, const eastl::sp_vector_allocator *);
        vector_SP__Obstacle___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Obstacle___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Obstacle___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::Obstacle * *);
        SP::Obstacle * * begin();
        SP::Obstacle * * begin() const;
        SP::Obstacle * * end();
        SP::Obstacle * * end() const;
        eastl::reverse_iterator<SP::Obstacle * const *> rbegin() const;
        eastl::reverse_iterator<SP::Obstacle * *> rbegin();
        eastl::reverse_iterator<SP::Obstacle * const *> rend() const;
        eastl::reverse_iterator<SP::Obstacle * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::Obstacle * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::Obstacle * * data();
        SP::Obstacle * * data() const;
        SP::Obstacle * * operator[](unsigned int);
        SP::Obstacle * * operator[](unsigned int) const;
        SP::Obstacle * * at(unsigned int);
        SP::Obstacle * * at(unsigned int) const;
        SP::Obstacle * * front();
        SP::Obstacle * * front() const;
        SP::Obstacle * * back();
        SP::Obstacle * * back() const;
        void push_back();
        void push_back(SP::Obstacle * *);
        void pop_back();
        void insert(SP::Obstacle * *, unsigned int, SP::Obstacle * *);
        SP::Obstacle * * insert(SP::Obstacle * *, SP::Obstacle * *);
        SP::Obstacle * * erase(SP::Obstacle * *, SP::Obstacle * *);
        SP::Obstacle * * erase(SP::Obstacle * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::Obstacle * *);
    protected:
        void DoDestroyValues(SP::Obstacle * *, SP::Obstacle * *);
        void DoAssignValues(unsigned int, SP::Obstacle * *);
        void DoInsertValues(SP::Obstacle * *, unsigned int, SP::Obstacle * *);
        void DoInsertValue(SP::Obstacle * *, SP::Obstacle * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Obstacle___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
