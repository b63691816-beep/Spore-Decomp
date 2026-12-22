#pragma once
namespace SP { class cDistributeSet; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cDistributeSet_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd72d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cDistributeSet_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cDistributeSet_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cDistributeSet_eastl__sp_vector_allocator_(const eastl::vector_SP__cDistributeSet_eastl__sp_vector_allocator_ *);
        vector_SP__cDistributeSet_eastl__sp_vector_allocator_(unsigned int, const SP::cDistributeSet *, const eastl::sp_vector_allocator *);
        vector_SP__cDistributeSet_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cDistributeSet_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cDistributeSet_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cDistributeSet_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cDistributeSet *);
        const SP::cDistributeSet * begin() const;
        SP::cDistributeSet * begin();
        const SP::cDistributeSet * end() const;
        SP::cDistributeSet * end();
        eastl::reverse_iterator<SP::cDistributeSet const *> rbegin() const;
        eastl::reverse_iterator<SP::cDistributeSet *> rbegin();
        eastl::reverse_iterator<SP::cDistributeSet const *> rend() const;
        eastl::reverse_iterator<SP::cDistributeSet *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cDistributeSet *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cDistributeSet * data() const;
        SP::cDistributeSet * data();
        const SP::cDistributeSet * operator[](unsigned int) const;
        SP::cDistributeSet * operator[](unsigned int);
        const SP::cDistributeSet * at(unsigned int) const;
        SP::cDistributeSet * at(unsigned int);
        const SP::cDistributeSet * front() const;
        SP::cDistributeSet * front();
        const SP::cDistributeSet * back() const;
        SP::cDistributeSet * back();
        void push_back();
        void push_back(const SP::cDistributeSet *);
        void pop_back();
        void insert(SP::cDistributeSet *, unsigned int, const SP::cDistributeSet *);
        SP::cDistributeSet * insert(SP::cDistributeSet *, const SP::cDistributeSet *);
        SP::cDistributeSet * erase(SP::cDistributeSet *, SP::cDistributeSet *);
        SP::cDistributeSet * erase(SP::cDistributeSet *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cDistributeSet *);
    protected:
        void DoDestroyValues(SP::cDistributeSet *, SP::cDistributeSet *);
        void DoAssignValues(unsigned int, const SP::cDistributeSet *);
        void DoInsertValues(SP::cDistributeSet *, unsigned int, const SP::cDistributeSet *);
        void DoInsertValue(SP::cDistributeSet *, const SP::cDistributeSet *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cDistributeSet_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cDistributeSet_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
