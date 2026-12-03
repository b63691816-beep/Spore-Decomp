#pragma once
#include "EA/Text/FontDescription.h"
#include "EA/Text/FontServer_Face.h"
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/VectorBase_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a86f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, EA::Text::FontServer_Face * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, EA::Text::FontServer_Face * *);
        EA::Text::FontServer_Face * * begin();
        EA::Text::FontServer_Face * * begin() const;
        EA::Text::FontServer_Face * * end();
        EA::Text::FontServer_Face * * end() const;
        eastl::reverse_iterator<EA::Text::FontServer_Face * const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::FontServer_Face * *> rbegin();
        eastl::reverse_iterator<EA::Text::FontServer_Face * const *> rend() const;
        eastl::reverse_iterator<EA::Text::FontServer_Face * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Text::FontServer_Face * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Text::FontServer_Face * * data();
        EA::Text::FontServer_Face * * data() const;
        EA::Text::FontServer_Face * * operator[](unsigned int);
        EA::Text::FontServer_Face * * operator[](unsigned int) const;
        EA::Text::FontServer_Face * * at(unsigned int);
        EA::Text::FontServer_Face * * at(unsigned int) const;
        EA::Text::FontServer_Face * * front();
        EA::Text::FontServer_Face * * front() const;
        EA::Text::FontServer_Face * * back();
        EA::Text::FontServer_Face * * back() const;
        void push_back();
        void push_back(EA::Text::FontServer_Face * *);
        void pop_back();
        void insert(EA::Text::FontServer_Face * *, unsigned int, EA::Text::FontServer_Face * *);
        EA::Text::FontServer_Face * * insert(EA::Text::FontServer_Face * *, EA::Text::FontServer_Face * *);
        EA::Text::FontServer_Face * * erase(EA::Text::FontServer_Face * *, EA::Text::FontServer_Face * *);
        EA::Text::FontServer_Face * * erase(EA::Text::FontServer_Face * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Text::FontServer_Face * *);
    protected:
        void DoDestroyValues(EA::Text::FontServer_Face * *, EA::Text::FontServer_Face * *);
        void DoAssignValues(unsigned int, EA::Text::FontServer_Face * *);
        void DoInsertValues(EA::Text::FontServer_Face * *, unsigned int, EA::Text::FontServer_Face * *);
        void DoInsertValue(EA::Text::FontServer_Face * *, EA::Text::FontServer_Face * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_EA__Text__FontServer__Face___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
