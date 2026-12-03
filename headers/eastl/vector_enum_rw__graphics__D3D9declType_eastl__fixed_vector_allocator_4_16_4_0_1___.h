#pragma once
#include "rw/graphics/D3D9declType.h"
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x474fb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const rw::graphics::D3D9declType *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, const rw::graphics::D3D9declType *);
        const rw::graphics::D3D9declType * begin() const;
        rw::graphics::D3D9declType * begin();
        const rw::graphics::D3D9declType * end() const;
        rw::graphics::D3D9declType * end();
        eastl::reverse_iterator<enum rw::graphics::D3D9declType const *> rbegin() const;
        eastl::reverse_iterator<enum rw::graphics::D3D9declType *> rbegin();
        eastl::reverse_iterator<enum rw::graphics::D3D9declType const *> rend() const;
        eastl::reverse_iterator<enum rw::graphics::D3D9declType *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::graphics::D3D9declType *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::graphics::D3D9declType * data() const;
        rw::graphics::D3D9declType * data();
        const rw::graphics::D3D9declType * operator[](unsigned int) const;
        rw::graphics::D3D9declType * operator[](unsigned int);
        const rw::graphics::D3D9declType * at(unsigned int) const;
        rw::graphics::D3D9declType * at(unsigned int);
        const rw::graphics::D3D9declType * front() const;
        rw::graphics::D3D9declType * front();
        const rw::graphics::D3D9declType * back() const;
        rw::graphics::D3D9declType * back();
        void push_back();
        void push_back(const rw::graphics::D3D9declType *);
        void pop_back();
        void insert(rw::graphics::D3D9declType *, unsigned int, const rw::graphics::D3D9declType *);
        rw::graphics::D3D9declType * insert(rw::graphics::D3D9declType *, const rw::graphics::D3D9declType *);
        rw::graphics::D3D9declType * erase(rw::graphics::D3D9declType *, rw::graphics::D3D9declType *);
        rw::graphics::D3D9declType * erase(rw::graphics::D3D9declType *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::graphics::D3D9declType *);
    protected:
        void DoDestroyValues(rw::graphics::D3D9declType *, rw::graphics::D3D9declType *);
        void DoAssignValues(unsigned int, const rw::graphics::D3D9declType *);
        void DoInsertValues(rw::graphics::D3D9declType *, unsigned int, const rw::graphics::D3D9declType *);
        void DoInsertValue(rw::graphics::D3D9declType *, const rw::graphics::D3D9declType *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_enum_rw__graphics__D3D9declType_eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
