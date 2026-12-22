#pragma once
namespace EA { namespace Text { class TextureInfo; }}
namespace eastl { class fixed_vector_allocator_4_2_4_0_1_; }
#include "eastl/VectorBase_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_2_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x37ca, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___ : public eastl::VectorBase_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___
    {
    public:
        vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___(const eastl::vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___ *);
        vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___(unsigned int, EA::Text::TextureInfo * *, const eastl::fixed_vector_allocator_4_2_4_0_1_ *);
        vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_2_4_0_1_ *);
        vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___(const eastl::fixed_vector_allocator_4_2_4_0_1_ *);
        ~vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___();
        void swap(eastl::vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___ *);
        void assign(unsigned int, EA::Text::TextureInfo * *);
        EA::Text::TextureInfo * * begin();
        EA::Text::TextureInfo * * begin() const;
        EA::Text::TextureInfo * * end();
        EA::Text::TextureInfo * * end() const;
        eastl::reverse_iterator<EA::Text::TextureInfo * const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::TextureInfo * *> rbegin();
        eastl::reverse_iterator<EA::Text::TextureInfo * const *> rend() const;
        eastl::reverse_iterator<EA::Text::TextureInfo * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Text::TextureInfo * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Text::TextureInfo * * data();
        EA::Text::TextureInfo * * data() const;
        EA::Text::TextureInfo * * operator[](unsigned int);
        EA::Text::TextureInfo * * operator[](unsigned int) const;
        EA::Text::TextureInfo * * at(unsigned int);
        EA::Text::TextureInfo * * at(unsigned int) const;
        EA::Text::TextureInfo * * front();
        EA::Text::TextureInfo * * front() const;
        EA::Text::TextureInfo * * back();
        EA::Text::TextureInfo * * back() const;
        void push_back();
        void push_back(EA::Text::TextureInfo * *);
        void pop_back();
        void insert(EA::Text::TextureInfo * *, unsigned int, EA::Text::TextureInfo * *);
        EA::Text::TextureInfo * * insert(EA::Text::TextureInfo * *, EA::Text::TextureInfo * *);
        EA::Text::TextureInfo * * erase(EA::Text::TextureInfo * *, EA::Text::TextureInfo * *);
        EA::Text::TextureInfo * * erase(EA::Text::TextureInfo * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Text::TextureInfo * *);
    protected:
        void DoDestroyValues(EA::Text::TextureInfo * *, EA::Text::TextureInfo * *);
        void DoAssignValues(unsigned int, EA::Text::TextureInfo * *);
        void DoInsertValues(EA::Text::TextureInfo * *, unsigned int, EA::Text::TextureInfo * *);
        void DoInsertValue(EA::Text::TextureInfo * *, EA::Text::TextureInfo * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___) == 0x14, "eastl::vector_EA__Text__TextureInfo___eastl__fixed_vector_allocator_4_2_4_0_1___ size mismatch vs pre-release PDB");
}
