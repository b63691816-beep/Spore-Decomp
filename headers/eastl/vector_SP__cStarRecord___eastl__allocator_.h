#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_SP__cStarRecord___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x260a2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cStarRecord___eastl__allocator_ : public eastl::VectorBase_SP__cStarRecord___eastl__allocator_
    {
    public:
        vector_SP__cStarRecord___eastl__allocator_(const eastl::vector_SP__cStarRecord___eastl__allocator_ *);
        vector_SP__cStarRecord___eastl__allocator_(unsigned int, SP::cStarRecord * *, const eastl::allocator *);
        vector_SP__cStarRecord___eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_SP__cStarRecord___eastl__allocator_(const eastl::allocator *);
        ~vector_SP__cStarRecord___eastl__allocator_();
        void swap(eastl::vector_SP__cStarRecord___eastl__allocator_ *);
        void assign(unsigned int, SP::cStarRecord * *);
        SP::cStarRecord * * begin();
        SP::cStarRecord * * begin() const;
        SP::cStarRecord * * end();
        SP::cStarRecord * * end() const;
        eastl::reverse_iterator<SP::cStarRecord * const *> rbegin() const;
        eastl::reverse_iterator<SP::cStarRecord * *> rbegin();
        eastl::reverse_iterator<SP::cStarRecord * const *> rend() const;
        eastl::reverse_iterator<SP::cStarRecord * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cStarRecord * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cStarRecord * * data();
        SP::cStarRecord * * data() const;
        SP::cStarRecord * * operator[](unsigned int);
        SP::cStarRecord * * operator[](unsigned int) const;
        SP::cStarRecord * * at(unsigned int);
        SP::cStarRecord * * at(unsigned int) const;
        SP::cStarRecord * * front();
        SP::cStarRecord * * front() const;
        SP::cStarRecord * * back();
        SP::cStarRecord * * back() const;
        void push_back();
        void push_back(SP::cStarRecord * *);
        void pop_back();
        void insert(SP::cStarRecord * *, unsigned int, SP::cStarRecord * *);
        SP::cStarRecord * * insert(SP::cStarRecord * *, SP::cStarRecord * *);
        SP::cStarRecord * * erase(SP::cStarRecord * *, SP::cStarRecord * *);
        SP::cStarRecord * * erase(SP::cStarRecord * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cStarRecord * *);
    protected:
        void DoDestroyValues(SP::cStarRecord * *, SP::cStarRecord * *);
        void DoAssignValues(unsigned int, SP::cStarRecord * *);
        void DoInsertValues(SP::cStarRecord * *, unsigned int, SP::cStarRecord * *);
        void DoInsertValue(SP::cStarRecord * *, SP::cStarRecord * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cStarRecord___eastl__allocator_) == 0x10, "eastl::vector_SP__cStarRecord___eastl__allocator_ size mismatch vs pre-release PDB");
}
