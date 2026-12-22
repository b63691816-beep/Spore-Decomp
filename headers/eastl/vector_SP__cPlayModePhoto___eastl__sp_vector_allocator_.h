#pragma once
namespace SP { class cPlayModePhoto; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPlayModePhoto___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1e02f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPlayModePhoto___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_(const eastl::vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_ *);
        vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_(unsigned int, SP::cPlayModePhoto * *, const eastl::sp_vector_allocator *);
        vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cPlayModePhoto * *);
        SP::cPlayModePhoto * * begin();
        SP::cPlayModePhoto * * begin() const;
        SP::cPlayModePhoto * * end();
        SP::cPlayModePhoto * * end() const;
        eastl::reverse_iterator<SP::cPlayModePhoto * const *> rbegin() const;
        eastl::reverse_iterator<SP::cPlayModePhoto * *> rbegin();
        eastl::reverse_iterator<SP::cPlayModePhoto * const *> rend() const;
        eastl::reverse_iterator<SP::cPlayModePhoto * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cPlayModePhoto * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cPlayModePhoto * * data();
        SP::cPlayModePhoto * * data() const;
        SP::cPlayModePhoto * * operator[](unsigned int);
        SP::cPlayModePhoto * * operator[](unsigned int) const;
        SP::cPlayModePhoto * * at(unsigned int);
        SP::cPlayModePhoto * * at(unsigned int) const;
        SP::cPlayModePhoto * * front();
        SP::cPlayModePhoto * * front() const;
        SP::cPlayModePhoto * * back();
        SP::cPlayModePhoto * * back() const;
        void push_back();
        void push_back(SP::cPlayModePhoto * *);
        void pop_back();
        void insert(SP::cPlayModePhoto * *, unsigned int, SP::cPlayModePhoto * *);
        SP::cPlayModePhoto * * insert(SP::cPlayModePhoto * *, SP::cPlayModePhoto * *);
        SP::cPlayModePhoto * * erase(SP::cPlayModePhoto * *, SP::cPlayModePhoto * *);
        SP::cPlayModePhoto * * erase(SP::cPlayModePhoto * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cPlayModePhoto * *);
    protected:
        void DoDestroyValues(SP::cPlayModePhoto * *, SP::cPlayModePhoto * *);
        void DoAssignValues(unsigned int, SP::cPlayModePhoto * *);
        void DoInsertValues(SP::cPlayModePhoto * *, unsigned int, SP::cPlayModePhoto * *);
        void DoInsertValue(SP::cPlayModePhoto * *, SP::cPlayModePhoto * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
