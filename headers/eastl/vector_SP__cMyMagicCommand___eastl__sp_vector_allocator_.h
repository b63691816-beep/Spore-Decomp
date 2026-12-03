#pragma once
namespace SP { class cMyMagicCommand; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMyMagicCommand___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19d4d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMyMagicCommand___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_(const eastl::vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_ *);
        vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_(unsigned int, SP::cMyMagicCommand * *, const eastl::sp_vector_allocator *);
        vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cMyMagicCommand * *);
        SP::cMyMagicCommand * * begin();
        SP::cMyMagicCommand * * begin() const;
        SP::cMyMagicCommand * * end();
        SP::cMyMagicCommand * * end() const;
        eastl::reverse_iterator<SP::cMyMagicCommand * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMyMagicCommand * *> rbegin();
        eastl::reverse_iterator<SP::cMyMagicCommand * const *> rend() const;
        eastl::reverse_iterator<SP::cMyMagicCommand * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMyMagicCommand * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMyMagicCommand * * data();
        SP::cMyMagicCommand * * data() const;
        SP::cMyMagicCommand * * operator[](unsigned int);
        SP::cMyMagicCommand * * operator[](unsigned int) const;
        SP::cMyMagicCommand * * at(unsigned int);
        SP::cMyMagicCommand * * at(unsigned int) const;
        SP::cMyMagicCommand * * front();
        SP::cMyMagicCommand * * front() const;
        SP::cMyMagicCommand * * back();
        SP::cMyMagicCommand * * back() const;
        void push_back();
        void push_back(SP::cMyMagicCommand * *);
        void pop_back();
        void insert(SP::cMyMagicCommand * *, unsigned int, SP::cMyMagicCommand * *);
        SP::cMyMagicCommand * * insert(SP::cMyMagicCommand * *, SP::cMyMagicCommand * *);
        SP::cMyMagicCommand * * erase(SP::cMyMagicCommand * *, SP::cMyMagicCommand * *);
        SP::cMyMagicCommand * * erase(SP::cMyMagicCommand * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMyMagicCommand * *);
    protected:
        void DoDestroyValues(SP::cMyMagicCommand * *, SP::cMyMagicCommand * *);
        void DoAssignValues(unsigned int, SP::cMyMagicCommand * *);
        void DoInsertValues(SP::cMyMagicCommand * *, unsigned int, SP::cMyMagicCommand * *);
        void DoInsertValue(SP::cMyMagicCommand * *, SP::cMyMagicCommand * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMyMagicCommand___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
