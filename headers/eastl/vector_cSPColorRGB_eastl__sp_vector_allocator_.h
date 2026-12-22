#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPColorRGB_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0xeccb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPColorRGB_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPColorRGB_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPColorRGB_eastl__sp_vector_allocator_(const eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ *);
        vector_cSPColorRGB_eastl__sp_vector_allocator_(unsigned int, const cSPColorRGB *, const eastl::sp_vector_allocator *);
        vector_cSPColorRGB_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPColorRGB_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPColorRGB_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPColorRGB *);
        const cSPColorRGB * begin() const;
        cSPColorRGB * begin();
        const cSPColorRGB * end() const;
        cSPColorRGB * end();
        eastl::reverse_iterator<cSPColorRGB const *> rbegin() const;
        eastl::reverse_iterator<cSPColorRGB *> rbegin();
        eastl::reverse_iterator<cSPColorRGB const *> rend() const;
        eastl::reverse_iterator<cSPColorRGB *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPColorRGB *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPColorRGB * data() const;
        cSPColorRGB * data();
        const cSPColorRGB * operator[](unsigned int) const;
        cSPColorRGB * operator[](unsigned int);
        const cSPColorRGB * at(unsigned int) const;
        cSPColorRGB * at(unsigned int);
        const cSPColorRGB * front() const;
        cSPColorRGB * front();
        const cSPColorRGB * back() const;
        cSPColorRGB * back();
        void push_back();
        void push_back(const cSPColorRGB *);
        void pop_back();
        void insert(cSPColorRGB *, unsigned int, const cSPColorRGB *);
        cSPColorRGB * insert(cSPColorRGB *, const cSPColorRGB *);
        cSPColorRGB * erase(cSPColorRGB *, cSPColorRGB *);
        cSPColorRGB * erase(cSPColorRGB *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPColorRGB *);
    protected:
        void DoDestroyValues(cSPColorRGB *, cSPColorRGB *);
        void DoAssignValues(unsigned int, const cSPColorRGB *);
        void DoInsertValues(cSPColorRGB *, unsigned int, const cSPColorRGB *);
        void DoInsertValue(cSPColorRGB *, const cSPColorRGB *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPColorRGB_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
