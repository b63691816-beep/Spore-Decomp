#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPSkinner { class cMeshStroke; }
#include "eastl/VectorBase_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3964a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMeshStroke *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMeshStroke *);
        const nSPSkinner::cMeshStroke * begin() const;
        nSPSkinner::cMeshStroke * begin();
        const nSPSkinner::cMeshStroke * end() const;
        nSPSkinner::cMeshStroke * end();
        eastl::reverse_iterator<nSPSkinner::cMeshStroke const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMeshStroke *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMeshStroke const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMeshStroke *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMeshStroke *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMeshStroke * data() const;
        nSPSkinner::cMeshStroke * data();
        const nSPSkinner::cMeshStroke * operator[](unsigned int) const;
        nSPSkinner::cMeshStroke * operator[](unsigned int);
        const nSPSkinner::cMeshStroke * at(unsigned int) const;
        nSPSkinner::cMeshStroke * at(unsigned int);
        const nSPSkinner::cMeshStroke * front() const;
        nSPSkinner::cMeshStroke * front();
        const nSPSkinner::cMeshStroke * back() const;
        nSPSkinner::cMeshStroke * back();
        void push_back();
        void push_back(const nSPSkinner::cMeshStroke *);
        void pop_back();
        void insert(nSPSkinner::cMeshStroke *, unsigned int, const nSPSkinner::cMeshStroke *);
        nSPSkinner::cMeshStroke * insert(nSPSkinner::cMeshStroke *, const nSPSkinner::cMeshStroke *);
        nSPSkinner::cMeshStroke * erase(nSPSkinner::cMeshStroke *, nSPSkinner::cMeshStroke *);
        nSPSkinner::cMeshStroke * erase(nSPSkinner::cMeshStroke *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMeshStroke *);
    protected:
        void DoDestroyValues(nSPSkinner::cMeshStroke *, nSPSkinner::cMeshStroke *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMeshStroke *);
        void DoInsertValues(nSPSkinner::cMeshStroke *, unsigned int, const nSPSkinner::cMeshStroke *);
        void DoInsertValue(nSPSkinner::cMeshStroke *, const nSPSkinner::cMeshStroke *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
