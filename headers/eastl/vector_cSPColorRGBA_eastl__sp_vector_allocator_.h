#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPColorRGBA_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x206d1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPColorRGBA_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPColorRGBA_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPColorRGBA_eastl__sp_vector_allocator_(const eastl::vector_cSPColorRGBA_eastl__sp_vector_allocator_ *);
        vector_cSPColorRGBA_eastl__sp_vector_allocator_(unsigned int, const cSPColorRGBA *, const eastl::sp_vector_allocator *);
        vector_cSPColorRGBA_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPColorRGBA_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPColorRGBA_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPColorRGBA_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPColorRGBA *);
        const cSPColorRGBA * begin() const;
        cSPColorRGBA * begin();
        const cSPColorRGBA * end() const;
        cSPColorRGBA * end();
        eastl::reverse_iterator<cSPColorRGBA const *> rbegin() const;
        eastl::reverse_iterator<cSPColorRGBA *> rbegin();
        eastl::reverse_iterator<cSPColorRGBA const *> rend() const;
        eastl::reverse_iterator<cSPColorRGBA *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPColorRGBA *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPColorRGBA * data() const;
        cSPColorRGBA * data();
        const cSPColorRGBA * operator[](unsigned int) const;
        cSPColorRGBA * operator[](unsigned int);
        const cSPColorRGBA * at(unsigned int) const;
        cSPColorRGBA * at(unsigned int);
        const cSPColorRGBA * front() const;
        cSPColorRGBA * front();
        const cSPColorRGBA * back() const;
        cSPColorRGBA * back();
        void push_back();
        void push_back(const cSPColorRGBA *);
        void pop_back();
        void insert(cSPColorRGBA *, unsigned int, const cSPColorRGBA *);
        cSPColorRGBA * insert(cSPColorRGBA *, const cSPColorRGBA *);
        cSPColorRGBA * erase(cSPColorRGBA *, cSPColorRGBA *);
        cSPColorRGBA * erase(cSPColorRGBA *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPColorRGBA *);
    protected:
        void DoDestroyValues(cSPColorRGBA *, cSPColorRGBA *);
        void DoAssignValues(unsigned int, const cSPColorRGBA *);
        void DoInsertValues(cSPColorRGBA *, unsigned int, const cSPColorRGBA *);
        void DoInsertValue(cSPColorRGBA *, const cSPColorRGBA *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPColorRGBA_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPColorRGBA_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
