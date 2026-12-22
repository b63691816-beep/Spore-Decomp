#pragma once
#include "nSPSkinner/cPaintVarEvalList_Entry.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3971e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *);
        const nSPSkinner::cPaintVarEvalList_Entry * begin() const;
        nSPSkinner::cPaintVarEvalList_Entry * begin();
        const nSPSkinner::cPaintVarEvalList_Entry * end() const;
        nSPSkinner::cPaintVarEvalList_Entry * end();
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Entry const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Entry *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Entry const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cPaintVarEvalList_Entry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cPaintVarEvalList_Entry * data() const;
        nSPSkinner::cPaintVarEvalList_Entry * data();
        const nSPSkinner::cPaintVarEvalList_Entry * operator[](unsigned int) const;
        nSPSkinner::cPaintVarEvalList_Entry * operator[](unsigned int);
        const nSPSkinner::cPaintVarEvalList_Entry * at(unsigned int) const;
        nSPSkinner::cPaintVarEvalList_Entry * at(unsigned int);
        const nSPSkinner::cPaintVarEvalList_Entry * front() const;
        nSPSkinner::cPaintVarEvalList_Entry * front();
        const nSPSkinner::cPaintVarEvalList_Entry * back() const;
        nSPSkinner::cPaintVarEvalList_Entry * back();
        void push_back();
        void push_back(const nSPSkinner::cPaintVarEvalList_Entry *);
        void pop_back();
        void insert(nSPSkinner::cPaintVarEvalList_Entry *, unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *);
        nSPSkinner::cPaintVarEvalList_Entry * insert(nSPSkinner::cPaintVarEvalList_Entry *, const nSPSkinner::cPaintVarEvalList_Entry *);
        nSPSkinner::cPaintVarEvalList_Entry * erase(nSPSkinner::cPaintVarEvalList_Entry *, nSPSkinner::cPaintVarEvalList_Entry *);
        nSPSkinner::cPaintVarEvalList_Entry * erase(nSPSkinner::cPaintVarEvalList_Entry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cPaintVarEvalList_Entry *);
    protected:
        void DoDestroyValues(nSPSkinner::cPaintVarEvalList_Entry *, nSPSkinner::cPaintVarEvalList_Entry *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *);
        void DoInsertValues(nSPSkinner::cPaintVarEvalList_Entry *, unsigned int, const nSPSkinner::cPaintVarEvalList_Entry *);
        void DoInsertValue(nSPSkinner::cPaintVarEvalList_Entry *, const nSPSkinner::cPaintVarEvalList_Entry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
