#pragma once
#include "cSPBoundingBox.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPBoundingBox_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1596f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPBoundingBox_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPBoundingBox_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPBoundingBox_eastl__sp_vector_allocator_(const eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *);
        vector_cSPBoundingBox_eastl__sp_vector_allocator_(unsigned int, const cSPBoundingBox *, const eastl::sp_vector_allocator *);
        vector_cSPBoundingBox_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPBoundingBox_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPBoundingBox_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPBoundingBox *);
        const cSPBoundingBox * begin() const;
        cSPBoundingBox * begin();
        const cSPBoundingBox * end() const;
        cSPBoundingBox * end();
        eastl::reverse_iterator<cSPBoundingBox const *> rbegin() const;
        eastl::reverse_iterator<cSPBoundingBox *> rbegin();
        eastl::reverse_iterator<cSPBoundingBox const *> rend() const;
        eastl::reverse_iterator<cSPBoundingBox *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPBoundingBox *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPBoundingBox * data() const;
        cSPBoundingBox * data();
        const cSPBoundingBox * operator[](unsigned int) const;
        cSPBoundingBox * operator[](unsigned int);
        const cSPBoundingBox * at(unsigned int) const;
        cSPBoundingBox * at(unsigned int);
        const cSPBoundingBox * front() const;
        cSPBoundingBox * front();
        const cSPBoundingBox * back() const;
        cSPBoundingBox * back();
        void push_back();
        void push_back(const cSPBoundingBox *);
        void pop_back();
        void insert(cSPBoundingBox *, unsigned int, const cSPBoundingBox *);
        cSPBoundingBox * insert(cSPBoundingBox *, const cSPBoundingBox *);
        cSPBoundingBox * erase(cSPBoundingBox *, cSPBoundingBox *);
        cSPBoundingBox * erase(cSPBoundingBox *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPBoundingBox *);
    protected:
        void DoDestroyValues(cSPBoundingBox *, cSPBoundingBox *);
        void DoAssignValues(unsigned int, const cSPBoundingBox *);
        void DoInsertValues(cSPBoundingBox *, unsigned int, const cSPBoundingBox *);
        void DoInsertValue(cSPBoundingBox *, const cSPBoundingBox *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPBoundingBox_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
