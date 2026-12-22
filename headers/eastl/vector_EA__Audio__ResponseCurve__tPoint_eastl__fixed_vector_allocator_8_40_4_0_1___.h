#pragma once
#include "EA/Audio/ResponseCurve_NestedTypes.h"
namespace eastl { class fixed_vector_allocator_8_40_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___.h"
#include "eastl/fixed_vector_allocator_8_40_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ae21, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___ : public eastl::VectorBase_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___
    {
    public:
        vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___(const eastl::vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___ *);
        vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *, const eastl::fixed_vector_allocator_8_40_4_0_1_ *);
        vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_8_40_4_0_1_ *);
        vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___(const eastl::fixed_vector_allocator_8_40_4_0_1_ *);
        ~vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___();
        void swap(eastl::vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___ *);
        void assign(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * begin() const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * begin();
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * end() const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * end();
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::tPoint const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::tPoint *> rbegin();
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::tPoint const *> rend() const;
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::tPoint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * data() const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * data();
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * operator[](unsigned int) const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * operator[](unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * at(unsigned int) const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * at(unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * front() const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * front();
        const EA::Audio::ResponseCurve_NestedTypes::tPoint * back() const;
        EA::Audio::ResponseCurve_NestedTypes::tPoint * back();
        void push_back();
        void push_back(const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void pop_back();
        void insert(EA::Audio::ResponseCurve_NestedTypes::tPoint *, unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        EA::Audio::ResponseCurve_NestedTypes::tPoint * insert(EA::Audio::ResponseCurve_NestedTypes::tPoint *, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        EA::Audio::ResponseCurve_NestedTypes::tPoint * erase(EA::Audio::ResponseCurve_NestedTypes::tPoint *, EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        EA::Audio::ResponseCurve_NestedTypes::tPoint * erase(EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
    protected:
        void DoDestroyValues(EA::Audio::ResponseCurve_NestedTypes::tPoint *, EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void DoAssignValues(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void DoInsertValues(EA::Audio::ResponseCurve_NestedTypes::tPoint *, unsigned int, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
        void DoInsertValue(EA::Audio::ResponseCurve_NestedTypes::tPoint *, const EA::Audio::ResponseCurve_NestedTypes::tPoint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___) == 0x14, "eastl::vector_EA__Audio__ResponseCurve__tPoint_eastl__fixed_vector_allocator_8_40_4_0_1___ size mismatch vs pre-release PDB");
}
