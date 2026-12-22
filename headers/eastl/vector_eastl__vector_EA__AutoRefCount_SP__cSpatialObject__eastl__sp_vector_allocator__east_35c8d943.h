#pragma once
namespace eastl { class sp_vector_allocator; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/VectorBase_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator___55211a16.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x17719, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_(const eastl::vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_(unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, const eastl::sp_vector_allocator *);
        vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * begin() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * begin();
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * end() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * end();
        eastl::reverse_iterator<eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *> rbegin();
        eastl::reverse_iterator<eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ const *> rend() const;
        eastl::reverse_iterator<eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * data() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * data();
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * operator[](unsigned int) const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * operator[](unsigned int);
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * at(unsigned int) const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * at(unsigned int);
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * front() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * front();
        const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * back() const;
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * back();
        void push_back();
        void push_back(const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void pop_back();
        void insert(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * insert(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * erase(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * erase(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
    protected:
        void DoDestroyValues(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void DoAssignValues(unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void DoInsertValues(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, unsigned int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void DoInsertValue(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
