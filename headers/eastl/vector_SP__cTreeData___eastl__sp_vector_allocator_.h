#pragma once
namespace SP { class cTreeData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTreeData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x21c93, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTreeData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTreeData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTreeData___eastl__sp_vector_allocator_(const eastl::vector_SP__cTreeData___eastl__sp_vector_allocator_ *);
        vector_SP__cTreeData___eastl__sp_vector_allocator_(unsigned int, SP::cTreeData * *, const eastl::sp_vector_allocator *);
        vector_SP__cTreeData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTreeData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTreeData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTreeData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTreeData * *);
        SP::cTreeData * * begin();
        SP::cTreeData * * begin() const;
        SP::cTreeData * * end();
        SP::cTreeData * * end() const;
        eastl::reverse_iterator<SP::cTreeData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTreeData * *> rbegin();
        eastl::reverse_iterator<SP::cTreeData * const *> rend() const;
        eastl::reverse_iterator<SP::cTreeData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTreeData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTreeData * * data();
        SP::cTreeData * * data() const;
        SP::cTreeData * * operator[](unsigned int);
        SP::cTreeData * * operator[](unsigned int) const;
        SP::cTreeData * * at(unsigned int);
        SP::cTreeData * * at(unsigned int) const;
        SP::cTreeData * * front();
        SP::cTreeData * * front() const;
        SP::cTreeData * * back();
        SP::cTreeData * * back() const;
        void push_back();
        void push_back(SP::cTreeData * *);
        void pop_back();
        void insert(SP::cTreeData * *, unsigned int, SP::cTreeData * *);
        SP::cTreeData * * insert(SP::cTreeData * *, SP::cTreeData * *);
        SP::cTreeData * * erase(SP::cTreeData * *, SP::cTreeData * *);
        SP::cTreeData * * erase(SP::cTreeData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTreeData * *);
    protected:
        void DoDestroyValues(SP::cTreeData * *, SP::cTreeData * *);
        void DoAssignValues(unsigned int, SP::cTreeData * *);
        void DoInsertValues(SP::cTreeData * *, unsigned int, SP::cTreeData * *);
        void DoInsertValue(SP::cTreeData * *, SP::cTreeData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTreeData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTreeData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
