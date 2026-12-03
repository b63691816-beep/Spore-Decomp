#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b496, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ : public eastl::VectorBase_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_
    {
    public:
        vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(const eastl::vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ *);
        vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, const eastl::sp_vector_allocator *);
        vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_();
        void swap(eastl::vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * begin() const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * begin();
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * end() const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * end();
        eastl::reverse_iterator<spstl::sp_fixed_vector<SP::tVignetteEntry,8> const *> rbegin() const;
        eastl::reverse_iterator<spstl::sp_fixed_vector<SP::tVignetteEntry,8> *> rbegin();
        eastl::reverse_iterator<spstl::sp_fixed_vector<SP::tVignetteEntry,8> const *> rend() const;
        eastl::reverse_iterator<spstl::sp_fixed_vector<SP::tVignetteEntry,8> *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * data() const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * data();
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * operator[](unsigned int) const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * operator[](unsigned int);
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * at(unsigned int) const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * at(unsigned int);
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * front() const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * front();
        const spstl::sp_fixed_vector<SP::tVignetteEntry,8> * back() const;
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * back();
        void push_back();
        void push_back(const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void pop_back();
        void insert(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * insert(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * erase(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * erase(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
    protected:
        spstl::sp_fixed_vector<SP::tVignetteEntry,8> * DoRealloc(unsigned int, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void DoDestroyValues(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void DoAssignValues(unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void DoInsertValues(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, unsigned int, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
        void DoInsertValue(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, const spstl::sp_fixed_vector<SP::tVignetteEntry,8> *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
