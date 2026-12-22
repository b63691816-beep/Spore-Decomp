#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_nRaster__cAtlasInfoInternal___.h"
// Generated from App1.pdb TPI stream - type_index=0x4e465, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_ : public eastl::VectorBase_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_
    {
    public:
        vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_(const eastl::vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_ *);
        vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_(unsigned int, const nRaster::cAtlasInfoInternal *, const eastl::sp_vector_allocator *);
        vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nRaster::cAtlasInfoInternal *);
        const nRaster::cAtlasInfoInternal * begin() const;
        nRaster::cAtlasInfoInternal * begin();
        const nRaster::cAtlasInfoInternal * end() const;
        nRaster::cAtlasInfoInternal * end();
        eastl::reverse_iterator<nRaster::cAtlasInfoInternal const *> rbegin() const;
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ rbegin();
        eastl::reverse_iterator<nRaster::cAtlasInfoInternal const *> rend() const;
        eastl::reverse_iterator_nRaster__cAtlasInfoInternal___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nRaster::cAtlasInfoInternal *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nRaster::cAtlasInfoInternal * data() const;
        nRaster::cAtlasInfoInternal * data();
        const nRaster::cAtlasInfoInternal * operator[](unsigned int) const;
        nRaster::cAtlasInfoInternal * operator[](unsigned int);
        const nRaster::cAtlasInfoInternal * at(unsigned int) const;
        nRaster::cAtlasInfoInternal * at(unsigned int);
        const nRaster::cAtlasInfoInternal * front() const;
        nRaster::cAtlasInfoInternal * front();
        const nRaster::cAtlasInfoInternal * back() const;
        nRaster::cAtlasInfoInternal * back();
        void push_back();
        void push_back(const nRaster::cAtlasInfoInternal *);
        void pop_back();
        void insert(nRaster::cAtlasInfoInternal *, unsigned int, const nRaster::cAtlasInfoInternal *);
        nRaster::cAtlasInfoInternal * insert(nRaster::cAtlasInfoInternal *, const nRaster::cAtlasInfoInternal *);
        nRaster::cAtlasInfoInternal * erase(nRaster::cAtlasInfoInternal *, nRaster::cAtlasInfoInternal *);
        nRaster::cAtlasInfoInternal * erase(nRaster::cAtlasInfoInternal *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nRaster::cAtlasInfoInternal *);
    protected:
        void DoDestroyValues(nRaster::cAtlasInfoInternal *, nRaster::cAtlasInfoInternal *);
        void DoAssignValues(unsigned int, const nRaster::cAtlasInfoInternal *);
        void DoInsertValues(nRaster::cAtlasInfoInternal *, unsigned int, const nRaster::cAtlasInfoInternal *);
        void DoInsertValue(nRaster::cAtlasInfoInternal *, const nRaster::cAtlasInfoInternal *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nRaster__cAtlasInfoInternal_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
