#pragma once
namespace SP { namespace Pollen { class cCookie; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Pollen__cCookie___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3df6a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Pollen__cCookie___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_(const eastl::vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_ *);
        vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_(unsigned int, SP::Pollen::cCookie * *, const eastl::sp_vector_allocator *);
        vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::Pollen::cCookie * *);
        SP::Pollen::cCookie * * begin();
        SP::Pollen::cCookie * * begin() const;
        SP::Pollen::cCookie * * end();
        SP::Pollen::cCookie * * end() const;
        eastl::reverse_iterator<SP::Pollen::cCookie * const *> rbegin() const;
        eastl::reverse_iterator<SP::Pollen::cCookie * *> rbegin();
        eastl::reverse_iterator<SP::Pollen::cCookie * const *> rend() const;
        eastl::reverse_iterator<SP::Pollen::cCookie * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::Pollen::cCookie * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::Pollen::cCookie * * data();
        SP::Pollen::cCookie * * data() const;
        SP::Pollen::cCookie * * operator[](unsigned int);
        SP::Pollen::cCookie * * operator[](unsigned int) const;
        SP::Pollen::cCookie * * at(unsigned int);
        SP::Pollen::cCookie * * at(unsigned int) const;
        SP::Pollen::cCookie * * front();
        SP::Pollen::cCookie * * front() const;
        SP::Pollen::cCookie * * back();
        SP::Pollen::cCookie * * back() const;
        void push_back();
        void push_back(SP::Pollen::cCookie * *);
        void pop_back();
        void insert(SP::Pollen::cCookie * *, unsigned int, SP::Pollen::cCookie * *);
        SP::Pollen::cCookie * * insert(SP::Pollen::cCookie * *, SP::Pollen::cCookie * *);
        SP::Pollen::cCookie * * erase(SP::Pollen::cCookie * *, SP::Pollen::cCookie * *);
        SP::Pollen::cCookie * * erase(SP::Pollen::cCookie * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::Pollen::cCookie * *);
    protected:
        void DoDestroyValues(SP::Pollen::cCookie * *, SP::Pollen::cCookie * *);
        void DoAssignValues(unsigned int, SP::Pollen::cCookie * *);
        void DoInsertValues(SP::Pollen::cCookie * *, unsigned int, SP::Pollen::cCookie * *);
        void DoInsertValue(SP::Pollen::cCookie * *, SP::Pollen::cCookie * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Pollen__cCookie___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
