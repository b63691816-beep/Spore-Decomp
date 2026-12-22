#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cMetaballDistributor_node.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x354c0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cMetaballDistributor_node *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cMetaballDistributor_node *);
        const nSPSkinner::cMetaballDistributor_node * begin() const;
        nSPSkinner::cMetaballDistributor_node * begin();
        const nSPSkinner::cMetaballDistributor_node * end() const;
        nSPSkinner::cMetaballDistributor_node * end();
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_node const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_node *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_node const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cMetaballDistributor_node *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cMetaballDistributor_node *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cMetaballDistributor_node * data() const;
        nSPSkinner::cMetaballDistributor_node * data();
        const nSPSkinner::cMetaballDistributor_node * operator[](unsigned int) const;
        nSPSkinner::cMetaballDistributor_node * operator[](unsigned int);
        const nSPSkinner::cMetaballDistributor_node * at(unsigned int) const;
        nSPSkinner::cMetaballDistributor_node * at(unsigned int);
        const nSPSkinner::cMetaballDistributor_node * front() const;
        nSPSkinner::cMetaballDistributor_node * front();
        const nSPSkinner::cMetaballDistributor_node * back() const;
        nSPSkinner::cMetaballDistributor_node * back();
        void push_back();
        void push_back(const nSPSkinner::cMetaballDistributor_node *);
        void pop_back();
        void insert(nSPSkinner::cMetaballDistributor_node *, unsigned int, const nSPSkinner::cMetaballDistributor_node *);
        nSPSkinner::cMetaballDistributor_node * insert(nSPSkinner::cMetaballDistributor_node *, const nSPSkinner::cMetaballDistributor_node *);
        nSPSkinner::cMetaballDistributor_node * erase(nSPSkinner::cMetaballDistributor_node *, nSPSkinner::cMetaballDistributor_node *);
        nSPSkinner::cMetaballDistributor_node * erase(nSPSkinner::cMetaballDistributor_node *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cMetaballDistributor_node *);
    protected:
        void DoDestroyValues(nSPSkinner::cMetaballDistributor_node *, nSPSkinner::cMetaballDistributor_node *);
        void DoAssignValues(unsigned int, const nSPSkinner::cMetaballDistributor_node *);
        void DoInsertValues(nSPSkinner::cMetaballDistributor_node *, unsigned int, const nSPSkinner::cMetaballDistributor_node *);
        void DoInsertValue(nSPSkinner::cMetaballDistributor_node *, const nSPSkinner::cMetaballDistributor_node *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cMetaballDistributor__node_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
