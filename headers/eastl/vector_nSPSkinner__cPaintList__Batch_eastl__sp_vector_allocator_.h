#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cPaintList_Batch.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x39217, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cPaintList_Batch *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cPaintList_Batch *);
        const nSPSkinner::cPaintList_Batch * begin() const;
        nSPSkinner::cPaintList_Batch * begin();
        const nSPSkinner::cPaintList_Batch * end() const;
        nSPSkinner::cPaintList_Batch * end();
        eastl::reverse_iterator<nSPSkinner::cPaintList_Batch const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cPaintList_Batch *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cPaintList_Batch const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cPaintList_Batch *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintList_Batch *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cPaintList_Batch * data() const;
        nSPSkinner::cPaintList_Batch * data();
        const nSPSkinner::cPaintList_Batch * operator[](unsigned int) const;
        nSPSkinner::cPaintList_Batch * operator[](unsigned int);
        const nSPSkinner::cPaintList_Batch * at(unsigned int) const;
        nSPSkinner::cPaintList_Batch * at(unsigned int);
        const nSPSkinner::cPaintList_Batch * front() const;
        nSPSkinner::cPaintList_Batch * front();
        const nSPSkinner::cPaintList_Batch * back() const;
        nSPSkinner::cPaintList_Batch * back();
        void push_back();
        void push_back(const nSPSkinner::cPaintList_Batch *);
        void pop_back();
        void insert(nSPSkinner::cPaintList_Batch *, unsigned int, const nSPSkinner::cPaintList_Batch *);
        nSPSkinner::cPaintList_Batch * insert(nSPSkinner::cPaintList_Batch *, const nSPSkinner::cPaintList_Batch *);
        nSPSkinner::cPaintList_Batch * erase(nSPSkinner::cPaintList_Batch *, nSPSkinner::cPaintList_Batch *);
        nSPSkinner::cPaintList_Batch * erase(nSPSkinner::cPaintList_Batch *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cPaintList_Batch *);
    protected:
        void DoDestroyValues(nSPSkinner::cPaintList_Batch *, nSPSkinner::cPaintList_Batch *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintList_Batch *);
        void DoInsertValues(nSPSkinner::cPaintList_Batch *, unsigned int, const nSPSkinner::cPaintList_Batch *);
        void DoInsertValue(nSPSkinner::cPaintList_Batch *, const nSPSkinner::cPaintList_Batch *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cPaintList__Batch_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
