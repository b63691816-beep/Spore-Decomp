#pragma once
namespace SP { class cStar; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cStar___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xdf92, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cStar___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cStar___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cStar___eastl__sp_vector_allocator_(const eastl::vector_SP__cStar___eastl__sp_vector_allocator_ *);
        vector_SP__cStar___eastl__sp_vector_allocator_(unsigned int, SP::cStar * *, const eastl::sp_vector_allocator *);
        vector_SP__cStar___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cStar___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cStar___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cStar___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cStar * *);
        SP::cStar * * begin();
        SP::cStar * * begin() const;
        SP::cStar * * end();
        SP::cStar * * end() const;
        eastl::reverse_iterator<SP::cStar * const *> rbegin() const;
        eastl::reverse_iterator<SP::cStar * *> rbegin();
        eastl::reverse_iterator<SP::cStar * const *> rend() const;
        eastl::reverse_iterator<SP::cStar * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cStar * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cStar * * data();
        SP::cStar * * data() const;
        SP::cStar * * operator[](unsigned int);
        SP::cStar * * operator[](unsigned int) const;
        SP::cStar * * at(unsigned int);
        SP::cStar * * at(unsigned int) const;
        SP::cStar * * front();
        SP::cStar * * front() const;
        SP::cStar * * back();
        SP::cStar * * back() const;
        void push_back();
        void push_back(SP::cStar * *);
        void pop_back();
        void insert(SP::cStar * *, unsigned int, SP::cStar * *);
        SP::cStar * * insert(SP::cStar * *, SP::cStar * *);
        SP::cStar * * erase(SP::cStar * *, SP::cStar * *);
        SP::cStar * * erase(SP::cStar * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cStar * *);
    protected:
        void DoDestroyValues(SP::cStar * *, SP::cStar * *);
        void DoAssignValues(unsigned int, SP::cStar * *);
        void DoInsertValues(SP::cStar * *, unsigned int, SP::cStar * *);
        void DoInsertValue(SP::cStar * *, SP::cStar * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cStar___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cStar___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
