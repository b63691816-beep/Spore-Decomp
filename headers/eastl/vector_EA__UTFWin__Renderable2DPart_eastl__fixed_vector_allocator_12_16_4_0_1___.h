#pragma once
namespace EA { namespace UTFWin { class Renderable2DPart; }}
namespace eastl { class fixed_vector_allocator_12_16_4_0_1_; }
#include "eastl/VectorBase_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ad3f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___ : public eastl::VectorBase_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___
    {
    public:
        vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___(const eastl::vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___ *);
        vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___(unsigned int, const EA::UTFWin::Renderable2DPart *, const eastl::fixed_vector_allocator_12_16_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_16_4_0_1_ *);
        vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___(const eastl::fixed_vector_allocator_12_16_4_0_1_ *);
        ~vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___();
        void swap(eastl::vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___ *);
        void assign(unsigned int, const EA::UTFWin::Renderable2DPart *);
        const EA::UTFWin::Renderable2DPart * begin() const;
        EA::UTFWin::Renderable2DPart * begin();
        const EA::UTFWin::Renderable2DPart * end() const;
        EA::UTFWin::Renderable2DPart * end();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DPart const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DPart *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::Renderable2DPart const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2DPart *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::Renderable2DPart *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::Renderable2DPart * data() const;
        EA::UTFWin::Renderable2DPart * data();
        const EA::UTFWin::Renderable2DPart * operator[](unsigned int) const;
        EA::UTFWin::Renderable2DPart * operator[](unsigned int);
        const EA::UTFWin::Renderable2DPart * at(unsigned int) const;
        EA::UTFWin::Renderable2DPart * at(unsigned int);
        const EA::UTFWin::Renderable2DPart * front() const;
        EA::UTFWin::Renderable2DPart * front();
        const EA::UTFWin::Renderable2DPart * back() const;
        EA::UTFWin::Renderable2DPart * back();
        void push_back();
        void push_back(const EA::UTFWin::Renderable2DPart *);
        void pop_back();
        void insert(EA::UTFWin::Renderable2DPart *, unsigned int, const EA::UTFWin::Renderable2DPart *);
        EA::UTFWin::Renderable2DPart * insert(EA::UTFWin::Renderable2DPart *, const EA::UTFWin::Renderable2DPart *);
        EA::UTFWin::Renderable2DPart * erase(EA::UTFWin::Renderable2DPart *, EA::UTFWin::Renderable2DPart *);
        EA::UTFWin::Renderable2DPart * erase(EA::UTFWin::Renderable2DPart *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::Renderable2DPart *);
    protected:
        void DoDestroyValues(EA::UTFWin::Renderable2DPart *, EA::UTFWin::Renderable2DPart *);
        void DoAssignValues(unsigned int, const EA::UTFWin::Renderable2DPart *);
        void DoInsertValues(EA::UTFWin::Renderable2DPart *, unsigned int, const EA::UTFWin::Renderable2DPart *);
        void DoInsertValue(EA::UTFWin::Renderable2DPart *, const EA::UTFWin::Renderable2DPart *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___) == 0x14, "eastl::vector_EA__UTFWin__Renderable2DPart_eastl__fixed_vector_allocator_12_16_4_0_1___ size mismatch vs pre-release PDB");
}
