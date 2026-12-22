#pragma once
namespace EA { namespace Text { class OTFLookup; }}
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x51c49, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, EA::Text::OTFLookup * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, EA::Text::OTFLookup * *);
        EA::Text::OTFLookup * * begin();
        EA::Text::OTFLookup * * begin() const;
        EA::Text::OTFLookup * * end();
        EA::Text::OTFLookup * * end() const;
        eastl::reverse_iterator<EA::Text::OTFLookup * const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::OTFLookup * *> rbegin();
        eastl::reverse_iterator<EA::Text::OTFLookup * const *> rend() const;
        eastl::reverse_iterator<EA::Text::OTFLookup * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Text::OTFLookup * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Text::OTFLookup * * data();
        EA::Text::OTFLookup * * data() const;
        EA::Text::OTFLookup * * operator[](unsigned int);
        EA::Text::OTFLookup * * operator[](unsigned int) const;
        EA::Text::OTFLookup * * at(unsigned int);
        EA::Text::OTFLookup * * at(unsigned int) const;
        EA::Text::OTFLookup * * front();
        EA::Text::OTFLookup * * front() const;
        EA::Text::OTFLookup * * back();
        EA::Text::OTFLookup * * back() const;
        void push_back();
        void push_back(EA::Text::OTFLookup * *);
        void pop_back();
        void insert(EA::Text::OTFLookup * *, unsigned int, EA::Text::OTFLookup * *);
        EA::Text::OTFLookup * * insert(EA::Text::OTFLookup * *, EA::Text::OTFLookup * *);
        EA::Text::OTFLookup * * erase(EA::Text::OTFLookup * *, EA::Text::OTFLookup * *);
        EA::Text::OTFLookup * * erase(EA::Text::OTFLookup * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Text::OTFLookup * *);
    protected:
        void DoDestroyValues(EA::Text::OTFLookup * *, EA::Text::OTFLookup * *);
        void DoAssignValues(unsigned int, EA::Text::OTFLookup * *);
        void DoInsertValues(EA::Text::OTFLookup * *, unsigned int, EA::Text::OTFLookup * *);
        void DoInsertValue(EA::Text::OTFLookup * *, EA::Text::OTFLookup * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_EA__Text__OTFLookup___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
