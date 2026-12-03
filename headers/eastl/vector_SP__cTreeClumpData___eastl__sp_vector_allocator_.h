#pragma once
namespace SP { class cTreeClumpData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTreeClumpData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26412, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTreeClumpData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTreeClumpData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTreeClumpData___eastl__sp_vector_allocator_(const eastl::vector_SP__cTreeClumpData___eastl__sp_vector_allocator_ *);
        vector_SP__cTreeClumpData___eastl__sp_vector_allocator_(unsigned int, SP::cTreeClumpData * *, const eastl::sp_vector_allocator *);
        vector_SP__cTreeClumpData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTreeClumpData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTreeClumpData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTreeClumpData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTreeClumpData * *);
        SP::cTreeClumpData * * begin();
        SP::cTreeClumpData * * begin() const;
        SP::cTreeClumpData * * end();
        SP::cTreeClumpData * * end() const;
        eastl::reverse_iterator<SP::cTreeClumpData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTreeClumpData * *> rbegin();
        eastl::reverse_iterator<SP::cTreeClumpData * const *> rend() const;
        eastl::reverse_iterator<SP::cTreeClumpData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTreeClumpData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTreeClumpData * * data();
        SP::cTreeClumpData * * data() const;
        SP::cTreeClumpData * * operator[](unsigned int);
        SP::cTreeClumpData * * operator[](unsigned int) const;
        SP::cTreeClumpData * * at(unsigned int);
        SP::cTreeClumpData * * at(unsigned int) const;
        SP::cTreeClumpData * * front();
        SP::cTreeClumpData * * front() const;
        SP::cTreeClumpData * * back();
        SP::cTreeClumpData * * back() const;
        void push_back();
        void push_back(SP::cTreeClumpData * *);
        void pop_back();
        void insert(SP::cTreeClumpData * *, unsigned int, SP::cTreeClumpData * *);
        SP::cTreeClumpData * * insert(SP::cTreeClumpData * *, SP::cTreeClumpData * *);
        SP::cTreeClumpData * * erase(SP::cTreeClumpData * *, SP::cTreeClumpData * *);
        SP::cTreeClumpData * * erase(SP::cTreeClumpData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTreeClumpData * *);
    protected:
        void DoDestroyValues(SP::cTreeClumpData * *, SP::cTreeClumpData * *);
        void DoAssignValues(unsigned int, SP::cTreeClumpData * *);
        void DoInsertValues(SP::cTreeClumpData * *, unsigned int, SP::cTreeClumpData * *);
        void DoInsertValue(SP::cTreeClumpData * *, SP::cTreeClumpData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTreeClumpData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTreeClumpData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
