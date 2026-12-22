#pragma once
#include "nSPSkinner/cPaintVarEvalList_Modifier.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3975b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *);
        const nSPSkinner::cPaintVarEvalList_Modifier * begin() const;
        nSPSkinner::cPaintVarEvalList_Modifier * begin();
        const nSPSkinner::cPaintVarEvalList_Modifier * end() const;
        nSPSkinner::cPaintVarEvalList_Modifier * end();
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Modifier const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Modifier *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Modifier const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Modifier *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cPaintVarEvalList_Modifier * data() const;
        nSPSkinner::cPaintVarEvalList_Modifier * data();
        const nSPSkinner::cPaintVarEvalList_Modifier * operator[](unsigned int) const;
        nSPSkinner::cPaintVarEvalList_Modifier * operator[](unsigned int);
        const nSPSkinner::cPaintVarEvalList_Modifier * at(unsigned int) const;
        nSPSkinner::cPaintVarEvalList_Modifier * at(unsigned int);
        const nSPSkinner::cPaintVarEvalList_Modifier * front() const;
        nSPSkinner::cPaintVarEvalList_Modifier * front();
        const nSPSkinner::cPaintVarEvalList_Modifier * back() const;
        nSPSkinner::cPaintVarEvalList_Modifier * back();
        void push_back();
        void push_back(const nSPSkinner::cPaintVarEvalList_Modifier *);
        void pop_back();
        void insert(nSPSkinner::cPaintVarEvalList_Modifier *, unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *);
        nSPSkinner::cPaintVarEvalList_Modifier * insert(nSPSkinner::cPaintVarEvalList_Modifier *, const nSPSkinner::cPaintVarEvalList_Modifier *);
        nSPSkinner::cPaintVarEvalList_Modifier * erase(nSPSkinner::cPaintVarEvalList_Modifier *, nSPSkinner::cPaintVarEvalList_Modifier *);
        nSPSkinner::cPaintVarEvalList_Modifier * erase(nSPSkinner::cPaintVarEvalList_Modifier *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cPaintVarEvalList_Modifier *);
    protected:
        void DoDestroyValues(nSPSkinner::cPaintVarEvalList_Modifier *, nSPSkinner::cPaintVarEvalList_Modifier *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *);
        void DoInsertValues(nSPSkinner::cPaintVarEvalList_Modifier *, unsigned int, const nSPSkinner::cPaintVarEvalList_Modifier *);
        void DoInsertValue(nSPSkinner::cPaintVarEvalList_Modifier *, const nSPSkinner::cPaintVarEvalList_Modifier *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
