#pragma once
#include "eastl/fixed_vector_unsigned_int_8_1_.h"
#include "nSPSkinner/cExportHelper_node.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35f15, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cExportHelper_node *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cExportHelper_node *);
        const nSPSkinner::cExportHelper_node * begin() const;
        nSPSkinner::cExportHelper_node * begin();
        const nSPSkinner::cExportHelper_node * end() const;
        nSPSkinner::cExportHelper_node * end();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_node const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_node *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cExportHelper_node const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cExportHelper_node *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cExportHelper_node *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cExportHelper_node * data() const;
        nSPSkinner::cExportHelper_node * data();
        const nSPSkinner::cExportHelper_node * operator[](unsigned int) const;
        nSPSkinner::cExportHelper_node * operator[](unsigned int);
        const nSPSkinner::cExportHelper_node * at(unsigned int) const;
        nSPSkinner::cExportHelper_node * at(unsigned int);
        const nSPSkinner::cExportHelper_node * front() const;
        nSPSkinner::cExportHelper_node * front();
        const nSPSkinner::cExportHelper_node * back() const;
        nSPSkinner::cExportHelper_node * back();
        void push_back();
        void push_back(const nSPSkinner::cExportHelper_node *);
        void pop_back();
        void insert(nSPSkinner::cExportHelper_node *, unsigned int, const nSPSkinner::cExportHelper_node *);
        nSPSkinner::cExportHelper_node * insert(nSPSkinner::cExportHelper_node *, const nSPSkinner::cExportHelper_node *);
        nSPSkinner::cExportHelper_node * erase(nSPSkinner::cExportHelper_node *, nSPSkinner::cExportHelper_node *);
        nSPSkinner::cExportHelper_node * erase(nSPSkinner::cExportHelper_node *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cExportHelper_node *);
    protected:
        void DoDestroyValues(nSPSkinner::cExportHelper_node *, nSPSkinner::cExportHelper_node *);
        void DoAssignValues(unsigned int, const nSPSkinner::cExportHelper_node *);
        void DoInsertValues(nSPSkinner::cExportHelper_node *, unsigned int, const nSPSkinner::cExportHelper_node *);
        void DoInsertValue(nSPSkinner::cExportHelper_node *, const nSPSkinner::cExportHelper_node *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cExportHelper__node_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
