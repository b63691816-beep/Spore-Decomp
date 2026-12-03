#pragma once
namespace SP { class cCubeSimData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCubeSimData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29723, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCubeSimData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCubeSimData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCubeSimData___eastl__sp_vector_allocator_(const eastl::vector_SP__cCubeSimData___eastl__sp_vector_allocator_ *);
        vector_SP__cCubeSimData___eastl__sp_vector_allocator_(unsigned int, SP::cCubeSimData * *, const eastl::sp_vector_allocator *);
        vector_SP__cCubeSimData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCubeSimData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCubeSimData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCubeSimData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cCubeSimData * *);
        SP::cCubeSimData * * begin();
        SP::cCubeSimData * * begin() const;
        SP::cCubeSimData * * end();
        SP::cCubeSimData * * end() const;
        eastl::reverse_iterator<SP::cCubeSimData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cCubeSimData * *> rbegin();
        eastl::reverse_iterator<SP::cCubeSimData * const *> rend() const;
        eastl::reverse_iterator<SP::cCubeSimData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cCubeSimData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cCubeSimData * * data();
        SP::cCubeSimData * * data() const;
        SP::cCubeSimData * * operator[](unsigned int);
        SP::cCubeSimData * * operator[](unsigned int) const;
        SP::cCubeSimData * * at(unsigned int);
        SP::cCubeSimData * * at(unsigned int) const;
        SP::cCubeSimData * * front();
        SP::cCubeSimData * * front() const;
        SP::cCubeSimData * * back();
        SP::cCubeSimData * * back() const;
        void push_back();
        void push_back(SP::cCubeSimData * *);
        void pop_back();
        void insert(SP::cCubeSimData * *, unsigned int, SP::cCubeSimData * *);
        SP::cCubeSimData * * insert(SP::cCubeSimData * *, SP::cCubeSimData * *);
        SP::cCubeSimData * * erase(SP::cCubeSimData * *, SP::cCubeSimData * *);
        SP::cCubeSimData * * erase(SP::cCubeSimData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cCubeSimData * *);
    protected:
        void DoDestroyValues(SP::cCubeSimData * *, SP::cCubeSimData * *);
        void DoAssignValues(unsigned int, SP::cCubeSimData * *);
        void DoInsertValues(SP::cCubeSimData * *, unsigned int, SP::cCubeSimData * *);
        void DoInsertValue(SP::cCubeSimData * *, SP::cCubeSimData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCubeSimData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCubeSimData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
