#pragma once
#include "EA/Audio/ResponseCurve_NestedTypes.h"
namespace eastl { class fixed_vector_allocator_20_42_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_42_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5adc4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___ : public eastl::VectorBase_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___
    {
    public:
        vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___(const eastl::vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___ *);
        vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, const eastl::fixed_vector_allocator_20_42_4_0_1_ *);
        vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_42_4_0_1_ *);
        vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___(const eastl::fixed_vector_allocator_20_42_4_0_1_ *);
        ~vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___();
        void swap(eastl::vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___ *);
        void assign(const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void assign(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * begin() const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * begin();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * end() const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * end();
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *> rbegin();
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData const *> rend() const;
        eastl::reverse_iterator<EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * data() const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * data();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * operator[](unsigned int) const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * operator[](unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * at(unsigned int) const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * at(unsigned int);
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * front() const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * front();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * back() const;
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * back();
        void push_back();
        void push_back(const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void pop_back();
        void insert(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * insert(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * erase(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * erase(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
    protected:
        void DoDestroyValues(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void DoAssignValues(unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void DoInsertValues(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, unsigned int, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
        void DoInsertValue(EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *, const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___) == 0x14, "eastl::vector_EA__Audio__ResponseCurve__ResponseCurveData_eastl__fixed_vector_allocator_20_42_4_0_1___ size mismatch vs pre-release PDB");
}
