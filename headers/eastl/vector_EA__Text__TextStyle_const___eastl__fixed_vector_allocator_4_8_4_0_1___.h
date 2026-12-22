#pragma once
namespace EA { namespace Text { class TextStyle; }}
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/VectorBase_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x16f71, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const EA::Text::TextStyle * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, const EA::Text::TextStyle * *);
        const EA::Text::TextStyle * * begin();
        const EA::Text::TextStyle * * end();
        eastl::reverse_iterator<EA::Text::TextStyle const * const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::TextStyle const * *> rbegin();
        eastl::reverse_iterator<EA::Text::TextStyle const * const *> rend() const;
        eastl::reverse_iterator<EA::Text::TextStyle const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::TextStyle * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::TextStyle * * data();
        const EA::Text::TextStyle * * operator[](unsigned int);
        const EA::Text::TextStyle * * at(unsigned int);
        const EA::Text::TextStyle * * front();
        const EA::Text::TextStyle * * back();
        void push_back();
        void push_back(const EA::Text::TextStyle * *);
        void pop_back();
        void insert(const EA::Text::TextStyle * *, unsigned int, const EA::Text::TextStyle * *);
        const EA::Text::TextStyle * * insert(const EA::Text::TextStyle * *, const EA::Text::TextStyle * *);
        const EA::Text::TextStyle * * erase(const EA::Text::TextStyle * *, const EA::Text::TextStyle * *);
        const EA::Text::TextStyle * * erase(const EA::Text::TextStyle * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::TextStyle * *);
    protected:
        void DoDestroyValues(const EA::Text::TextStyle * *, const EA::Text::TextStyle * *);
        void DoAssignValues(unsigned int, const EA::Text::TextStyle * *);
        void DoInsertValues(const EA::Text::TextStyle * *, unsigned int, const EA::Text::TextStyle * *);
        void DoInsertValue(const EA::Text::TextStyle * *, const EA::Text::TextStyle * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_EA__Text__TextStyle_const___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
