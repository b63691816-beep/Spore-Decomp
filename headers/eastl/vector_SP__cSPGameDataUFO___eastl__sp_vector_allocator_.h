#pragma once
namespace SP { class cSPGameDataUFO; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPGameDataUFO___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24a71, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPGameDataUFO___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_ *);
        vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_(unsigned int, SP::cSPGameDataUFO * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPGameDataUFO * *);
        SP::cSPGameDataUFO * * begin();
        SP::cSPGameDataUFO * * begin() const;
        SP::cSPGameDataUFO * * end();
        SP::cSPGameDataUFO * * end() const;
        eastl::reverse_iterator<SP::cSPGameDataUFO * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPGameDataUFO * *> rbegin();
        eastl::reverse_iterator<SP::cSPGameDataUFO * const *> rend() const;
        eastl::reverse_iterator<SP::cSPGameDataUFO * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPGameDataUFO * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPGameDataUFO * * data();
        SP::cSPGameDataUFO * * data() const;
        SP::cSPGameDataUFO * * operator[](unsigned int);
        SP::cSPGameDataUFO * * operator[](unsigned int) const;
        SP::cSPGameDataUFO * * at(unsigned int);
        SP::cSPGameDataUFO * * at(unsigned int) const;
        SP::cSPGameDataUFO * * front();
        SP::cSPGameDataUFO * * front() const;
        SP::cSPGameDataUFO * * back();
        SP::cSPGameDataUFO * * back() const;
        void push_back();
        void push_back(SP::cSPGameDataUFO * *);
        void pop_back();
        void insert(SP::cSPGameDataUFO * *, unsigned int, SP::cSPGameDataUFO * *);
        SP::cSPGameDataUFO * * insert(SP::cSPGameDataUFO * *, SP::cSPGameDataUFO * *);
        SP::cSPGameDataUFO * * erase(SP::cSPGameDataUFO * *, SP::cSPGameDataUFO * *);
        SP::cSPGameDataUFO * * erase(SP::cSPGameDataUFO * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPGameDataUFO * *);
    protected:
        void DoDestroyValues(SP::cSPGameDataUFO * *, SP::cSPGameDataUFO * *);
        void DoAssignValues(unsigned int, SP::cSPGameDataUFO * *);
        void DoInsertValues(SP::cSPGameDataUFO * *, unsigned int, SP::cSPGameDataUFO * *);
        void DoInsertValue(SP::cSPGameDataUFO * *, SP::cSPGameDataUFO * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPGameDataUFO___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
