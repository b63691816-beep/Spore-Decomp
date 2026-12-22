#pragma once
namespace SP { class PATHNODE_STRUCT; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea74, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_(const eastl::vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_ *);
        vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_(unsigned int, SP::PATHNODE_STRUCT * *, const eastl::sp_vector_allocator *);
        vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::PATHNODE_STRUCT * *);
        SP::PATHNODE_STRUCT * * begin();
        SP::PATHNODE_STRUCT * * begin() const;
        SP::PATHNODE_STRUCT * * end();
        SP::PATHNODE_STRUCT * * end() const;
        eastl::reverse_iterator<SP::PATHNODE_STRUCT * const *> rbegin() const;
        eastl::reverse_iterator<SP::PATHNODE_STRUCT * *> rbegin();
        eastl::reverse_iterator<SP::PATHNODE_STRUCT * const *> rend() const;
        eastl::reverse_iterator<SP::PATHNODE_STRUCT * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::PATHNODE_STRUCT * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::PATHNODE_STRUCT * * data();
        SP::PATHNODE_STRUCT * * data() const;
        SP::PATHNODE_STRUCT * * operator[](unsigned int);
        SP::PATHNODE_STRUCT * * operator[](unsigned int) const;
        SP::PATHNODE_STRUCT * * at(unsigned int);
        SP::PATHNODE_STRUCT * * at(unsigned int) const;
        SP::PATHNODE_STRUCT * * front();
        SP::PATHNODE_STRUCT * * front() const;
        SP::PATHNODE_STRUCT * * back();
        SP::PATHNODE_STRUCT * * back() const;
        void push_back();
        void push_back(SP::PATHNODE_STRUCT * *);
        void pop_back();
        void insert(SP::PATHNODE_STRUCT * *, unsigned int, SP::PATHNODE_STRUCT * *);
        SP::PATHNODE_STRUCT * * insert(SP::PATHNODE_STRUCT * *, SP::PATHNODE_STRUCT * *);
        SP::PATHNODE_STRUCT * * erase(SP::PATHNODE_STRUCT * *, SP::PATHNODE_STRUCT * *);
        SP::PATHNODE_STRUCT * * erase(SP::PATHNODE_STRUCT * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::PATHNODE_STRUCT * *);
    protected:
        void DoDestroyValues(SP::PATHNODE_STRUCT * *, SP::PATHNODE_STRUCT * *);
        void DoAssignValues(unsigned int, SP::PATHNODE_STRUCT * *);
        void DoInsertValues(SP::PATHNODE_STRUCT * *, unsigned int, SP::PATHNODE_STRUCT * *);
        void DoInsertValue(SP::PATHNODE_STRUCT * *, SP::PATHNODE_STRUCT * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__PATHNODE_STRUCT___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
