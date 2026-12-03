#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cPaintList_Vertex.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x391c9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cPaintList_Vertex *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cPaintList_Vertex *);
        const nSPSkinner::cPaintList_Vertex * begin() const;
        nSPSkinner::cPaintList_Vertex * begin();
        const nSPSkinner::cPaintList_Vertex * end() const;
        nSPSkinner::cPaintList_Vertex * end();
        eastl::reverse_iterator<nSPSkinner::cPaintList_Vertex const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cPaintList_Vertex *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cPaintList_Vertex const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cPaintList_Vertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintList_Vertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cPaintList_Vertex * data() const;
        nSPSkinner::cPaintList_Vertex * data();
        const nSPSkinner::cPaintList_Vertex * operator[](unsigned int) const;
        nSPSkinner::cPaintList_Vertex * operator[](unsigned int);
        const nSPSkinner::cPaintList_Vertex * at(unsigned int) const;
        nSPSkinner::cPaintList_Vertex * at(unsigned int);
        const nSPSkinner::cPaintList_Vertex * front() const;
        nSPSkinner::cPaintList_Vertex * front();
        const nSPSkinner::cPaintList_Vertex * back() const;
        nSPSkinner::cPaintList_Vertex * back();
        void push_back();
        void push_back(const nSPSkinner::cPaintList_Vertex *);
        void pop_back();
        void insert(nSPSkinner::cPaintList_Vertex *, unsigned int, const nSPSkinner::cPaintList_Vertex *);
        nSPSkinner::cPaintList_Vertex * insert(nSPSkinner::cPaintList_Vertex *, const nSPSkinner::cPaintList_Vertex *);
        nSPSkinner::cPaintList_Vertex * erase(nSPSkinner::cPaintList_Vertex *, nSPSkinner::cPaintList_Vertex *);
        nSPSkinner::cPaintList_Vertex * erase(nSPSkinner::cPaintList_Vertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cPaintList_Vertex *);
    protected:
        void DoDestroyValues(nSPSkinner::cPaintList_Vertex *, nSPSkinner::cPaintList_Vertex *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintList_Vertex *);
        void DoInsertValues(nSPSkinner::cPaintList_Vertex *, unsigned int, const nSPSkinner::cPaintList_Vertex *);
        void DoInsertValue(nSPSkinner::cPaintList_Vertex *, const nSPSkinner::cPaintList_Vertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cPaintList__Vertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
