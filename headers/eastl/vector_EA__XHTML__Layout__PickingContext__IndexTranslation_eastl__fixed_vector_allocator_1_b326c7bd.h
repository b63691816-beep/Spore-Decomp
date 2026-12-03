#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/Typesetter.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/XHTML/Layout/PickingContext_IndexTranslation.h"
namespace eastl { class fixed_vector_allocator_12_128_4_0_1_; }
#include "eastl/VectorBase_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocat_52a06503.h"
#include "eastl/fixed_vector_allocator_12_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x52cec, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___ : public eastl::VectorBase_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___
    {
    public:
        vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___(const eastl::vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___ *);
        vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___(unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *, const eastl::fixed_vector_allocator_12_128_4_0_1_ *);
        vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_128_4_0_1_ *);
        vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___(const eastl::fixed_vector_allocator_12_128_4_0_1_ *);
        ~vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___();
        void swap(eastl::vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___ *);
        void assign(unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        const EA::XHTML::Layout::PickingContext_IndexTranslation * begin() const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * begin();
        const EA::XHTML::Layout::PickingContext_IndexTranslation * end() const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * end();
        eastl::reverse_iterator<EA::XHTML::Layout::PickingContext_IndexTranslation const *> rbegin() const;
        eastl::reverse_iterator<EA::XHTML::Layout::PickingContext_IndexTranslation *> rbegin();
        eastl::reverse_iterator<EA::XHTML::Layout::PickingContext_IndexTranslation const *> rend() const;
        eastl::reverse_iterator<EA::XHTML::Layout::PickingContext_IndexTranslation *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::XHTML::Layout::PickingContext_IndexTranslation * data() const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * data();
        const EA::XHTML::Layout::PickingContext_IndexTranslation * operator[](unsigned int) const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * operator[](unsigned int);
        const EA::XHTML::Layout::PickingContext_IndexTranslation * at(unsigned int) const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * at(unsigned int);
        const EA::XHTML::Layout::PickingContext_IndexTranslation * front() const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * front();
        const EA::XHTML::Layout::PickingContext_IndexTranslation * back() const;
        EA::XHTML::Layout::PickingContext_IndexTranslation * back();
        void push_back();
        void push_back(const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void pop_back();
        void insert(EA::XHTML::Layout::PickingContext_IndexTranslation *, unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        EA::XHTML::Layout::PickingContext_IndexTranslation * insert(EA::XHTML::Layout::PickingContext_IndexTranslation *, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        EA::XHTML::Layout::PickingContext_IndexTranslation * erase(EA::XHTML::Layout::PickingContext_IndexTranslation *, EA::XHTML::Layout::PickingContext_IndexTranslation *);
        EA::XHTML::Layout::PickingContext_IndexTranslation * erase(EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::XHTML::Layout::PickingContext_IndexTranslation *);
    protected:
        void DoDestroyValues(EA::XHTML::Layout::PickingContext_IndexTranslation *, EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void DoAssignValues(unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void DoInsertValues(EA::XHTML::Layout::PickingContext_IndexTranslation *, unsigned int, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
        void DoInsertValue(EA::XHTML::Layout::PickingContext_IndexTranslation *, const EA::XHTML::Layout::PickingContext_IndexTranslation *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___) == 0x14, "eastl::vector_EA__XHTML__Layout__PickingContext__IndexTranslation_eastl__fixed_vector_allocator_12_128_4_0_1___ size mismatch vs pre-release PDB");
}
