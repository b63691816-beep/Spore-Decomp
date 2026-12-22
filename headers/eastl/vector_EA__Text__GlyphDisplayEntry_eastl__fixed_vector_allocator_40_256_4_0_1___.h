#pragma once
namespace EA { namespace Text { class GlyphDisplayEntry; }}
namespace eastl { class fixed_vector_allocator_40_256_4_0_1_; }
#include "eastl/VectorBase_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___.h"
#include "eastl/fixed_vector_allocator_40_256_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5592f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___ : public eastl::VectorBase_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___
    {
    public:
        vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___(const eastl::vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___ *);
        vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___(unsigned int, const EA::Text::GlyphDisplayEntry *, const eastl::fixed_vector_allocator_40_256_4_0_1_ *);
        vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_40_256_4_0_1_ *);
        vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___(const eastl::fixed_vector_allocator_40_256_4_0_1_ *);
        ~vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___();
        void swap(eastl::vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___ *);
        void assign(unsigned int, const EA::Text::GlyphDisplayEntry *);
        const EA::Text::GlyphDisplayEntry * begin() const;
        EA::Text::GlyphDisplayEntry * begin();
        const EA::Text::GlyphDisplayEntry * end() const;
        EA::Text::GlyphDisplayEntry * end();
        eastl::reverse_iterator<EA::Text::GlyphDisplayEntry const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::GlyphDisplayEntry *> rbegin();
        eastl::reverse_iterator<EA::Text::GlyphDisplayEntry const *> rend() const;
        eastl::reverse_iterator<EA::Text::GlyphDisplayEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::GlyphDisplayEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::GlyphDisplayEntry * data() const;
        EA::Text::GlyphDisplayEntry * data();
        const EA::Text::GlyphDisplayEntry * operator[](unsigned int) const;
        EA::Text::GlyphDisplayEntry * operator[](unsigned int);
        const EA::Text::GlyphDisplayEntry * at(unsigned int) const;
        EA::Text::GlyphDisplayEntry * at(unsigned int);
        const EA::Text::GlyphDisplayEntry * front() const;
        EA::Text::GlyphDisplayEntry * front();
        const EA::Text::GlyphDisplayEntry * back() const;
        EA::Text::GlyphDisplayEntry * back();
        void push_back();
        void push_back(const EA::Text::GlyphDisplayEntry *);
        void pop_back();
        void insert(EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::GlyphDisplayEntry *);
        EA::Text::GlyphDisplayEntry * insert(EA::Text::GlyphDisplayEntry *, const EA::Text::GlyphDisplayEntry *);
        EA::Text::GlyphDisplayEntry * erase(EA::Text::GlyphDisplayEntry *, EA::Text::GlyphDisplayEntry *);
        EA::Text::GlyphDisplayEntry * erase(EA::Text::GlyphDisplayEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::GlyphDisplayEntry *);
    protected:
        void DoDestroyValues(EA::Text::GlyphDisplayEntry *, EA::Text::GlyphDisplayEntry *);
        void DoAssignValues(unsigned int, const EA::Text::GlyphDisplayEntry *);
        void DoInsertValues(EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::GlyphDisplayEntry *);
        void DoInsertValue(EA::Text::GlyphDisplayEntry *, const EA::Text::GlyphDisplayEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___) == 0x14, "eastl::vector_EA__Text__GlyphDisplayEntry_eastl__fixed_vector_allocator_40_256_4_0_1___ size mismatch vs pre-release PDB");
}
