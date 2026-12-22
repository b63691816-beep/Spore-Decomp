#pragma once
namespace EA { namespace UTFWin { class Renderable2DTextSpan; }}
namespace eastl { class fixed_vector_allocator_20_30_4_0_1_; }
#include "eastl/VectorBase_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_30_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1adb6, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___ : public eastl::VectorBase_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___
    {
    public:
        vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___(const eastl::vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___ *);
        vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___(unsigned int, const EA::UTFWin::Renderable2DTextSpan *, const eastl::fixed_vector_allocator_20_30_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_30_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___(const eastl::fixed_vector_allocator_20_30_4_0_1_ *);
        ~vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___();
        void swap(eastl::vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___ *);
        void assign(unsigned int, const EA::UTFWin::Renderable2DTextSpan *);
        const EA::UTFWin::Renderable2DTextSpan * begin() const;
        EA::UTFWin::Renderable2DTextSpan * begin();
        const EA::UTFWin::Renderable2DTextSpan * end() const;
        EA::UTFWin::Renderable2DTextSpan * end();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextSpan const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextSpan *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextSpan const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DTextSpan *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::Renderable2DTextSpan *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::Renderable2DTextSpan * data() const;
        EA::UTFWin::Renderable2DTextSpan * data();
        const EA::UTFWin::Renderable2DTextSpan * operator[](unsigned int) const;
        EA::UTFWin::Renderable2DTextSpan * operator[](unsigned int);
        const EA::UTFWin::Renderable2DTextSpan * at(unsigned int) const;
        EA::UTFWin::Renderable2DTextSpan * at(unsigned int);
        const EA::UTFWin::Renderable2DTextSpan * front() const;
        EA::UTFWin::Renderable2DTextSpan * front();
        const EA::UTFWin::Renderable2DTextSpan * back() const;
        EA::UTFWin::Renderable2DTextSpan * back();
        void push_back();
        void push_back(const EA::UTFWin::Renderable2DTextSpan *);
        void pop_back();
        void insert(EA::UTFWin::Renderable2DTextSpan *, unsigned int, const EA::UTFWin::Renderable2DTextSpan *);
        EA::UTFWin::Renderable2DTextSpan * insert(EA::UTFWin::Renderable2DTextSpan *, const EA::UTFWin::Renderable2DTextSpan *);
        EA::UTFWin::Renderable2DTextSpan * erase(EA::UTFWin::Renderable2DTextSpan *, EA::UTFWin::Renderable2DTextSpan *);
        EA::UTFWin::Renderable2DTextSpan * erase(EA::UTFWin::Renderable2DTextSpan *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::Renderable2DTextSpan *);
    protected:
        void DoDestroyValues(EA::UTFWin::Renderable2DTextSpan *, EA::UTFWin::Renderable2DTextSpan *);
        void DoAssignValues(unsigned int, const EA::UTFWin::Renderable2DTextSpan *);
        void DoInsertValues(EA::UTFWin::Renderable2DTextSpan *, unsigned int, const EA::UTFWin::Renderable2DTextSpan *);
        void DoInsertValue(EA::UTFWin::Renderable2DTextSpan *, const EA::UTFWin::Renderable2DTextSpan *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___) == 0x14, "eastl::vector_EA__UTFWin__Renderable2DTextSpan_eastl__fixed_vector_allocator_20_30_4_0_1___ size mismatch vs pre-release PDB");
}
