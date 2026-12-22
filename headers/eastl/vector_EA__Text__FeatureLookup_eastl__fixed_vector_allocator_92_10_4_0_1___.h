#pragma once
namespace EA { namespace Text { class FeatureLookup; }}
namespace eastl { class fixed_vector_allocator_92_10_4_0_1_; }
#include "eastl/VectorBase_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___.h"
#include "eastl/fixed_vector_allocator_92_10_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x51c12, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___ : public eastl::VectorBase_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___
    {
    public:
        vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___(const eastl::vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___ *);
        vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___(unsigned int, const EA::Text::FeatureLookup *, const eastl::fixed_vector_allocator_92_10_4_0_1_ *);
        vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_92_10_4_0_1_ *);
        vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___(const eastl::fixed_vector_allocator_92_10_4_0_1_ *);
        ~vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___();
        void swap(eastl::vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___ *);
        void assign(unsigned int, const EA::Text::FeatureLookup *);
        const EA::Text::FeatureLookup * begin() const;
        EA::Text::FeatureLookup * begin();
        const EA::Text::FeatureLookup * end() const;
        EA::Text::FeatureLookup * end();
        eastl::reverse_iterator<EA::Text::FeatureLookup const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::FeatureLookup *> rbegin();
        eastl::reverse_iterator<EA::Text::FeatureLookup const *> rend() const;
        eastl::reverse_iterator<EA::Text::FeatureLookup *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::FeatureLookup *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::FeatureLookup * data() const;
        EA::Text::FeatureLookup * data();
        const EA::Text::FeatureLookup * operator[](unsigned int) const;
        EA::Text::FeatureLookup * operator[](unsigned int);
        const EA::Text::FeatureLookup * at(unsigned int) const;
        EA::Text::FeatureLookup * at(unsigned int);
        const EA::Text::FeatureLookup * front() const;
        EA::Text::FeatureLookup * front();
        const EA::Text::FeatureLookup * back() const;
        EA::Text::FeatureLookup * back();
        void push_back();
        void push_back(const EA::Text::FeatureLookup *);
        void pop_back();
        void insert(EA::Text::FeatureLookup *, unsigned int, const EA::Text::FeatureLookup *);
        EA::Text::FeatureLookup * insert(EA::Text::FeatureLookup *, const EA::Text::FeatureLookup *);
        EA::Text::FeatureLookup * erase(EA::Text::FeatureLookup *, EA::Text::FeatureLookup *);
        EA::Text::FeatureLookup * erase(EA::Text::FeatureLookup *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::FeatureLookup *);
    protected:
        void DoDestroyValues(EA::Text::FeatureLookup *, EA::Text::FeatureLookup *);
        void DoAssignValues(unsigned int, const EA::Text::FeatureLookup *);
        void DoInsertValues(EA::Text::FeatureLookup *, unsigned int, const EA::Text::FeatureLookup *);
        void DoInsertValue(EA::Text::FeatureLookup *, const EA::Text::FeatureLookup *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___) == 0x14, "eastl::vector_EA__Text__FeatureLookup_eastl__fixed_vector_allocator_92_10_4_0_1___ size mismatch vs pre-release PDB");
}
