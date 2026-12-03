#pragma once
namespace SP { class cFruitGroup; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cFruitGroup___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28f12, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cFruitGroup___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cFruitGroup___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cFruitGroup___eastl__sp_vector_allocator_(const eastl::vector_SP__cFruitGroup___eastl__sp_vector_allocator_ *);
        vector_SP__cFruitGroup___eastl__sp_vector_allocator_(unsigned int, SP::cFruitGroup * *, const eastl::sp_vector_allocator *);
        vector_SP__cFruitGroup___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cFruitGroup___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cFruitGroup___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cFruitGroup___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cFruitGroup * *);
        SP::cFruitGroup * * begin();
        SP::cFruitGroup * * begin() const;
        SP::cFruitGroup * * end();
        SP::cFruitGroup * * end() const;
        eastl::reverse_iterator<SP::cFruitGroup * const *> rbegin() const;
        eastl::reverse_iterator<SP::cFruitGroup * *> rbegin();
        eastl::reverse_iterator<SP::cFruitGroup * const *> rend() const;
        eastl::reverse_iterator<SP::cFruitGroup * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cFruitGroup * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cFruitGroup * * data();
        SP::cFruitGroup * * data() const;
        SP::cFruitGroup * * operator[](unsigned int);
        SP::cFruitGroup * * operator[](unsigned int) const;
        SP::cFruitGroup * * at(unsigned int);
        SP::cFruitGroup * * at(unsigned int) const;
        SP::cFruitGroup * * front();
        SP::cFruitGroup * * front() const;
        SP::cFruitGroup * * back();
        SP::cFruitGroup * * back() const;
        void push_back();
        void push_back(SP::cFruitGroup * *);
        void pop_back();
        void insert(SP::cFruitGroup * *, unsigned int, SP::cFruitGroup * *);
        SP::cFruitGroup * * insert(SP::cFruitGroup * *, SP::cFruitGroup * *);
        SP::cFruitGroup * * erase(SP::cFruitGroup * *, SP::cFruitGroup * *);
        SP::cFruitGroup * * erase(SP::cFruitGroup * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cFruitGroup * *);
    protected:
        void DoDestroyValues(SP::cFruitGroup * *, SP::cFruitGroup * *);
        void DoAssignValues(unsigned int, SP::cFruitGroup * *);
        void DoInsertValues(SP::cFruitGroup * *, unsigned int, SP::cFruitGroup * *);
        void DoInsertValue(SP::cFruitGroup * *, SP::cFruitGroup * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cFruitGroup___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cFruitGroup___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
