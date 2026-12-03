#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPSkinner { class cCreatureBone; }
#include "eastl/VectorBase_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x39858, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cCreatureBone *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cCreatureBone *);
        const nSPSkinner::cCreatureBone * begin() const;
        nSPSkinner::cCreatureBone * begin();
        const nSPSkinner::cCreatureBone * end() const;
        nSPSkinner::cCreatureBone * end();
        eastl::reverse_iterator<nSPSkinner::cCreatureBone const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cCreatureBone *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cCreatureBone const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cCreatureBone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cCreatureBone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cCreatureBone * data() const;
        nSPSkinner::cCreatureBone * data();
        const nSPSkinner::cCreatureBone * operator[](unsigned int) const;
        nSPSkinner::cCreatureBone * operator[](unsigned int);
        const nSPSkinner::cCreatureBone * at(unsigned int) const;
        nSPSkinner::cCreatureBone * at(unsigned int);
        const nSPSkinner::cCreatureBone * front() const;
        nSPSkinner::cCreatureBone * front();
        const nSPSkinner::cCreatureBone * back() const;
        nSPSkinner::cCreatureBone * back();
        void push_back();
        void push_back(const nSPSkinner::cCreatureBone *);
        void pop_back();
        void insert(nSPSkinner::cCreatureBone *, unsigned int, const nSPSkinner::cCreatureBone *);
        nSPSkinner::cCreatureBone * insert(nSPSkinner::cCreatureBone *, const nSPSkinner::cCreatureBone *);
        nSPSkinner::cCreatureBone * erase(nSPSkinner::cCreatureBone *, nSPSkinner::cCreatureBone *);
        nSPSkinner::cCreatureBone * erase(nSPSkinner::cCreatureBone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cCreatureBone *);
    protected:
        void DoDestroyValues(nSPSkinner::cCreatureBone *, nSPSkinner::cCreatureBone *);
        void DoAssignValues(unsigned int, const nSPSkinner::cCreatureBone *);
        void DoInsertValues(nSPSkinner::cCreatureBone *, unsigned int, const nSPSkinner::cCreatureBone *);
        void DoInsertValue(nSPSkinner::cCreatureBone *, const nSPSkinner::cCreatureBone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cCreatureBone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
