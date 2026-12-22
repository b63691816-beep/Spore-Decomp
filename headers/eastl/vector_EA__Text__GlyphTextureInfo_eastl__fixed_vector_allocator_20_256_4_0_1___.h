#pragma once
namespace EA { namespace Text { class GlyphTextureInfo; }}
namespace eastl { class fixed_vector_allocator_20_256_4_0_1_; }
#include "eastl/VectorBase_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4af93, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___ : public eastl::VectorBase_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___
    {
    public:
        vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___(const eastl::vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___ *);
        vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___(unsigned int, const EA::Text::GlyphTextureInfo *, const eastl::fixed_vector_allocator_20_256_4_0_1_ *);
        vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_256_4_0_1_ *);
        vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___(const eastl::fixed_vector_allocator_20_256_4_0_1_ *);
        ~vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___();
        void swap(eastl::vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___ *);
        void assign(unsigned int, const EA::Text::GlyphTextureInfo *);
        const EA::Text::GlyphTextureInfo * begin() const;
        EA::Text::GlyphTextureInfo * begin();
        const EA::Text::GlyphTextureInfo * end() const;
        EA::Text::GlyphTextureInfo * end();
        eastl::reverse_iterator<EA::Text::GlyphTextureInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::GlyphTextureInfo *> rbegin();
        eastl::reverse_iterator<EA::Text::GlyphTextureInfo const *> rend() const;
        eastl::reverse_iterator<EA::Text::GlyphTextureInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::GlyphTextureInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::GlyphTextureInfo * data() const;
        EA::Text::GlyphTextureInfo * data();
        const EA::Text::GlyphTextureInfo * operator[](unsigned int) const;
        EA::Text::GlyphTextureInfo * operator[](unsigned int);
        const EA::Text::GlyphTextureInfo * at(unsigned int) const;
        EA::Text::GlyphTextureInfo * at(unsigned int);
        const EA::Text::GlyphTextureInfo * front() const;
        EA::Text::GlyphTextureInfo * front();
        const EA::Text::GlyphTextureInfo * back() const;
        EA::Text::GlyphTextureInfo * back();
        void push_back();
        void push_back(const EA::Text::GlyphTextureInfo *);
        void pop_back();
        void insert(EA::Text::GlyphTextureInfo *, unsigned int, const EA::Text::GlyphTextureInfo *);
        EA::Text::GlyphTextureInfo * insert(EA::Text::GlyphTextureInfo *, const EA::Text::GlyphTextureInfo *);
        EA::Text::GlyphTextureInfo * erase(EA::Text::GlyphTextureInfo *, EA::Text::GlyphTextureInfo *);
        EA::Text::GlyphTextureInfo * erase(EA::Text::GlyphTextureInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::GlyphTextureInfo *);
    protected:
        void DoDestroyValues(EA::Text::GlyphTextureInfo *, EA::Text::GlyphTextureInfo *);
        void DoAssignValues(unsigned int, const EA::Text::GlyphTextureInfo *);
        void DoInsertValues(EA::Text::GlyphTextureInfo *, unsigned int, const EA::Text::GlyphTextureInfo *);
        void DoInsertValue(EA::Text::GlyphTextureInfo *, const EA::Text::GlyphTextureInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___) == 0x14, "eastl::vector_EA__Text__GlyphTextureInfo_eastl__fixed_vector_allocator_20_256_4_0_1___ size mismatch vs pre-release PDB");
}
