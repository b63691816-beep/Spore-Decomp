#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter_RunInfo.h"
namespace eastl { class fixed_vector_allocator_16_4_4_0_1_; }
#include "eastl/VectorBase_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___.h"
#include "eastl/fixed_vector_allocator_16_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x51a09, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___ : public eastl::VectorBase_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___
    {
    public:
        vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___(const eastl::vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___ *);
        vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___(unsigned int, const EA::Text::Typesetter_RunInfo *, const eastl::fixed_vector_allocator_16_4_4_0_1_ *);
        vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_4_4_0_1_ *);
        vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___(const eastl::fixed_vector_allocator_16_4_4_0_1_ *);
        ~vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___();
        void swap(eastl::vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___ *);
        void assign(const EA::Text::Typesetter_RunInfo *, const EA::Text::Typesetter_RunInfo *);
        void assign(unsigned int, const EA::Text::Typesetter_RunInfo *);
        const EA::Text::Typesetter_RunInfo * begin() const;
        EA::Text::Typesetter_RunInfo * begin();
        const EA::Text::Typesetter_RunInfo * end() const;
        EA::Text::Typesetter_RunInfo * end();
        eastl::reverse_iterator<EA::Text::Typesetter_RunInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::Typesetter_RunInfo *> rbegin();
        eastl::reverse_iterator<EA::Text::Typesetter_RunInfo const *> rend() const;
        eastl::reverse_iterator<EA::Text::Typesetter_RunInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::Typesetter_RunInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::Typesetter_RunInfo * data() const;
        EA::Text::Typesetter_RunInfo * data();
        const EA::Text::Typesetter_RunInfo * operator[](unsigned int) const;
        EA::Text::Typesetter_RunInfo * operator[](unsigned int);
        const EA::Text::Typesetter_RunInfo * at(unsigned int) const;
        EA::Text::Typesetter_RunInfo * at(unsigned int);
        const EA::Text::Typesetter_RunInfo * front() const;
        EA::Text::Typesetter_RunInfo * front();
        const EA::Text::Typesetter_RunInfo * back() const;
        EA::Text::Typesetter_RunInfo * back();
        void push_back();
        void push_back(const EA::Text::Typesetter_RunInfo *);
        void pop_back();
        void insert(EA::Text::Typesetter_RunInfo *, unsigned int, const EA::Text::Typesetter_RunInfo *);
        EA::Text::Typesetter_RunInfo * insert(EA::Text::Typesetter_RunInfo *, const EA::Text::Typesetter_RunInfo *);
        EA::Text::Typesetter_RunInfo * erase(EA::Text::Typesetter_RunInfo *, EA::Text::Typesetter_RunInfo *);
        EA::Text::Typesetter_RunInfo * erase(EA::Text::Typesetter_RunInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::Typesetter_RunInfo *);
    protected:
        void DoDestroyValues(EA::Text::Typesetter_RunInfo *, EA::Text::Typesetter_RunInfo *);
        void DoAssignValues(unsigned int, const EA::Text::Typesetter_RunInfo *);
        void DoInsertValues(EA::Text::Typesetter_RunInfo *, unsigned int, const EA::Text::Typesetter_RunInfo *);
        void DoInsertValue(EA::Text::Typesetter_RunInfo *, const EA::Text::Typesetter_RunInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___) == 0x14, "eastl::vector_EA__Text__Typesetter__RunInfo_eastl__fixed_vector_allocator_16_4_4_0_1___ size mismatch vs pre-release PDB");
}
