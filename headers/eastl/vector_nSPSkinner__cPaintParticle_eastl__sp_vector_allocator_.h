#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPSkinner { class cPaintParticle; }
#include "eastl/VectorBase_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35a59, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cPaintParticle *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cPaintParticle *);
        const nSPSkinner::cPaintParticle * begin() const;
        nSPSkinner::cPaintParticle * begin();
        const nSPSkinner::cPaintParticle * end() const;
        nSPSkinner::cPaintParticle * end();
        eastl::reverse_iterator<nSPSkinner::cPaintParticle const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cPaintParticle *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cPaintParticle const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cPaintParticle *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintParticle *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cPaintParticle * data() const;
        nSPSkinner::cPaintParticle * data();
        const nSPSkinner::cPaintParticle * operator[](unsigned int) const;
        nSPSkinner::cPaintParticle * operator[](unsigned int);
        const nSPSkinner::cPaintParticle * at(unsigned int) const;
        nSPSkinner::cPaintParticle * at(unsigned int);
        const nSPSkinner::cPaintParticle * front() const;
        nSPSkinner::cPaintParticle * front();
        const nSPSkinner::cPaintParticle * back() const;
        nSPSkinner::cPaintParticle * back();
        void push_back();
        void push_back(const nSPSkinner::cPaintParticle *);
        void pop_back();
        void insert(nSPSkinner::cPaintParticle *, unsigned int, const nSPSkinner::cPaintParticle *);
        nSPSkinner::cPaintParticle * insert(nSPSkinner::cPaintParticle *, const nSPSkinner::cPaintParticle *);
        nSPSkinner::cPaintParticle * erase(nSPSkinner::cPaintParticle *, nSPSkinner::cPaintParticle *);
        nSPSkinner::cPaintParticle * erase(nSPSkinner::cPaintParticle *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cPaintParticle *);
    protected:
        void DoDestroyValues(nSPSkinner::cPaintParticle *, nSPSkinner::cPaintParticle *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintParticle *);
        void DoInsertValues(nSPSkinner::cPaintParticle *, unsigned int, const nSPSkinner::cPaintParticle *);
        void DoInsertValue(nSPSkinner::cPaintParticle *, const nSPSkinner::cPaintParticle *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
