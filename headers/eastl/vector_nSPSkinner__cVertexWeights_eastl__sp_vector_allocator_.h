#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPSkinner { class cVertexWeights; }
#include "eastl/VectorBase_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x358a4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cVertexWeights *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cVertexWeights *);
        const nSPSkinner::cVertexWeights * begin() const;
        nSPSkinner::cVertexWeights * begin();
        const nSPSkinner::cVertexWeights * end() const;
        nSPSkinner::cVertexWeights * end();
        eastl::reverse_iterator<nSPSkinner::cVertexWeights const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cVertexWeights *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cVertexWeights const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cVertexWeights *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cVertexWeights *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cVertexWeights * data() const;
        nSPSkinner::cVertexWeights * data();
        const nSPSkinner::cVertexWeights * operator[](unsigned int) const;
        nSPSkinner::cVertexWeights * operator[](unsigned int);
        const nSPSkinner::cVertexWeights * at(unsigned int) const;
        nSPSkinner::cVertexWeights * at(unsigned int);
        const nSPSkinner::cVertexWeights * front() const;
        nSPSkinner::cVertexWeights * front();
        const nSPSkinner::cVertexWeights * back() const;
        nSPSkinner::cVertexWeights * back();
        void push_back();
        void push_back(const nSPSkinner::cVertexWeights *);
        void pop_back();
        void insert(nSPSkinner::cVertexWeights *, unsigned int, const nSPSkinner::cVertexWeights *);
        nSPSkinner::cVertexWeights * insert(nSPSkinner::cVertexWeights *, const nSPSkinner::cVertexWeights *);
        nSPSkinner::cVertexWeights * erase(nSPSkinner::cVertexWeights *, nSPSkinner::cVertexWeights *);
        nSPSkinner::cVertexWeights * erase(nSPSkinner::cVertexWeights *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cVertexWeights *);
    protected:
        void DoDestroyValues(nSPSkinner::cVertexWeights *, nSPSkinner::cVertexWeights *);
        void DoAssignValues(unsigned int, const nSPSkinner::cVertexWeights *);
        void DoInsertValues(nSPSkinner::cVertexWeights *, unsigned int, const nSPSkinner::cVertexWeights *);
        void DoInsertValue(nSPSkinner::cVertexWeights *, const nSPSkinner::cVertexWeights *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cVertexWeights_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
