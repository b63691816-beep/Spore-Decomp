#pragma once
namespace EA { namespace Text { class BmpTextureInfo; }}
namespace eastl { class fixed_vector_allocator_4_4_4_0_1_; }
#include "eastl/VectorBase_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x16b71, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___ : public eastl::VectorBase_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___
    {
    public:
        vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___(const eastl::vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___ *);
        vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___(unsigned int, EA::Text::BmpTextureInfo * *, const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___(const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        ~vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___();
        void swap(eastl::vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___ *);
        void assign(unsigned int, EA::Text::BmpTextureInfo * *);
        EA::Text::BmpTextureInfo * * begin();
        EA::Text::BmpTextureInfo * * begin() const;
        EA::Text::BmpTextureInfo * * end();
        EA::Text::BmpTextureInfo * * end() const;
        eastl::reverse_iterator<EA::Text::BmpTextureInfo * const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::BmpTextureInfo * *> rbegin();
        eastl::reverse_iterator<EA::Text::BmpTextureInfo * const *> rend() const;
        eastl::reverse_iterator<EA::Text::BmpTextureInfo * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Text::BmpTextureInfo * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Text::BmpTextureInfo * * data();
        EA::Text::BmpTextureInfo * * data() const;
        EA::Text::BmpTextureInfo * * operator[](unsigned int);
        EA::Text::BmpTextureInfo * * operator[](unsigned int) const;
        EA::Text::BmpTextureInfo * * at(unsigned int);
        EA::Text::BmpTextureInfo * * at(unsigned int) const;
        EA::Text::BmpTextureInfo * * front();
        EA::Text::BmpTextureInfo * * front() const;
        EA::Text::BmpTextureInfo * * back();
        EA::Text::BmpTextureInfo * * back() const;
        void push_back();
        void push_back(EA::Text::BmpTextureInfo * *);
        void pop_back();
        void insert(EA::Text::BmpTextureInfo * *, unsigned int, EA::Text::BmpTextureInfo * *);
        EA::Text::BmpTextureInfo * * insert(EA::Text::BmpTextureInfo * *, EA::Text::BmpTextureInfo * *);
        EA::Text::BmpTextureInfo * * erase(EA::Text::BmpTextureInfo * *, EA::Text::BmpTextureInfo * *);
        EA::Text::BmpTextureInfo * * erase(EA::Text::BmpTextureInfo * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Text::BmpTextureInfo * *);
    protected:
        void DoDestroyValues(EA::Text::BmpTextureInfo * *, EA::Text::BmpTextureInfo * *);
        void DoAssignValues(unsigned int, EA::Text::BmpTextureInfo * *);
        void DoInsertValues(EA::Text::BmpTextureInfo * *, unsigned int, EA::Text::BmpTextureInfo * *);
        void DoInsertValue(EA::Text::BmpTextureInfo * *, EA::Text::BmpTextureInfo * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___) == 0x14, "eastl::vector_EA__Text__BmpTextureInfo___eastl__fixed_vector_allocator_4_4_4_0_1___ size mismatch vs pre-release PDB");
}
