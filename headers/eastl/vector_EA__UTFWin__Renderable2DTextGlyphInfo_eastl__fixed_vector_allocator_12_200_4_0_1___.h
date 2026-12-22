#pragma once
namespace EA { namespace UTFWin { class Renderable2DTextGlyphInfo; }}
namespace eastl { class fixed_vector_allocator_12_200_4_0_1_; }
#include "eastl/VectorBase_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_200_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ae2d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___ : public eastl::VectorBase_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___
    {
    public:
        vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___(const eastl::vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___ *);
        vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___(unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *, const eastl::fixed_vector_allocator_12_200_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_200_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___(const eastl::fixed_vector_allocator_12_200_4_0_1_ *);
        ~vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___();
        void swap(eastl::vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___ *);
        void assign(unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        const EA::UTFWin::Renderable2DTextGlyphInfo * begin() const;
        EA::UTFWin::Renderable2DTextGlyphInfo * begin();
        const EA::UTFWin::Renderable2DTextGlyphInfo * end() const;
        EA::UTFWin::Renderable2DTextGlyphInfo * end();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextGlyphInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextGlyphInfo *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextGlyphInfo const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextGlyphInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::Renderable2DTextGlyphInfo * data() const;
        EA::UTFWin::Renderable2DTextGlyphInfo * data();
        const EA::UTFWin::Renderable2DTextGlyphInfo * operator[](unsigned int) const;
        EA::UTFWin::Renderable2DTextGlyphInfo * operator[](unsigned int);
        const EA::UTFWin::Renderable2DTextGlyphInfo * at(unsigned int) const;
        EA::UTFWin::Renderable2DTextGlyphInfo * at(unsigned int);
        const EA::UTFWin::Renderable2DTextGlyphInfo * front() const;
        EA::UTFWin::Renderable2DTextGlyphInfo * front();
        const EA::UTFWin::Renderable2DTextGlyphInfo * back() const;
        EA::UTFWin::Renderable2DTextGlyphInfo * back();
        void push_back();
        void push_back(const EA::UTFWin::Renderable2DTextGlyphInfo *);
        void pop_back();
        void insert(EA::UTFWin::Renderable2DTextGlyphInfo *, unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        EA::UTFWin::Renderable2DTextGlyphInfo * insert(EA::UTFWin::Renderable2DTextGlyphInfo *, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        EA::UTFWin::Renderable2DTextGlyphInfo * erase(EA::UTFWin::Renderable2DTextGlyphInfo *, EA::UTFWin::Renderable2DTextGlyphInfo *);
        EA::UTFWin::Renderable2DTextGlyphInfo * erase(EA::UTFWin::Renderable2DTextGlyphInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::Renderable2DTextGlyphInfo *);
    protected:
        void DoDestroyValues(EA::UTFWin::Renderable2DTextGlyphInfo *, EA::UTFWin::Renderable2DTextGlyphInfo *);
        void DoAssignValues(unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        void DoInsertValues(EA::UTFWin::Renderable2DTextGlyphInfo *, unsigned int, const EA::UTFWin::Renderable2DTextGlyphInfo *);
        void DoInsertValue(EA::UTFWin::Renderable2DTextGlyphInfo *, const EA::UTFWin::Renderable2DTextGlyphInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___) == 0x14, "eastl::vector_EA__UTFWin__Renderable2DTextGlyphInfo_eastl__fixed_vector_allocator_12_200_4_0_1___ size mismatch vs pre-release PDB");
}
