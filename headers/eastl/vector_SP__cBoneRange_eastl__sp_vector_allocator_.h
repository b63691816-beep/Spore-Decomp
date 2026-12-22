#pragma once
namespace SP { class cBoneRange; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cBoneRange_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48b1b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cBoneRange_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cBoneRange_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cBoneRange_eastl__sp_vector_allocator_(const eastl::vector_SP__cBoneRange_eastl__sp_vector_allocator_ *);
        vector_SP__cBoneRange_eastl__sp_vector_allocator_(unsigned int, const SP::cBoneRange *, const eastl::sp_vector_allocator *);
        vector_SP__cBoneRange_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cBoneRange_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cBoneRange_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cBoneRange_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cBoneRange *);
        const SP::cBoneRange * begin() const;
        SP::cBoneRange * begin();
        const SP::cBoneRange * end() const;
        SP::cBoneRange * end();
        eastl::reverse_iterator<SP::cBoneRange const *> rbegin() const;
        eastl::reverse_iterator<SP::cBoneRange *> rbegin();
        eastl::reverse_iterator<SP::cBoneRange const *> rend() const;
        eastl::reverse_iterator<SP::cBoneRange *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cBoneRange *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cBoneRange * data() const;
        SP::cBoneRange * data();
        const SP::cBoneRange * operator[](unsigned int) const;
        SP::cBoneRange * operator[](unsigned int);
        const SP::cBoneRange * at(unsigned int) const;
        SP::cBoneRange * at(unsigned int);
        const SP::cBoneRange * front() const;
        SP::cBoneRange * front();
        const SP::cBoneRange * back() const;
        SP::cBoneRange * back();
        void push_back();
        void push_back(const SP::cBoneRange *);
        void pop_back();
        void insert(SP::cBoneRange *, SP::cBoneRange *, SP::cBoneRange *);
        void insert(SP::cBoneRange *, unsigned int, const SP::cBoneRange *);
        SP::cBoneRange * insert(SP::cBoneRange *, const SP::cBoneRange *);
        SP::cBoneRange * erase(SP::cBoneRange *, SP::cBoneRange *);
        SP::cBoneRange * erase(SP::cBoneRange *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cBoneRange *);
    protected:
        void DoDestroyValues(SP::cBoneRange *, SP::cBoneRange *);
        void DoAssignValues(unsigned int, const SP::cBoneRange *);
        void DoInsertValues(SP::cBoneRange *, unsigned int, const SP::cBoneRange *);
        void DoInsertValue(SP::cBoneRange *, const SP::cBoneRange *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cBoneRange_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cBoneRange_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
