#pragma once
#include "rw/graphics/VertexDescriptor.h"
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator__a18a00a8.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x474c1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const rw::graphics::VertexDescriptor::ElementType *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, const rw::graphics::VertexDescriptor::ElementType *);
        const rw::graphics::VertexDescriptor::ElementType * begin() const;
        rw::graphics::VertexDescriptor::ElementType * begin();
        const rw::graphics::VertexDescriptor::ElementType * end() const;
        rw::graphics::VertexDescriptor::ElementType * end();
        eastl::reverse_iterator<enum rw::graphics::VertexDescriptor::ElementType const *> rbegin() const;
        eastl::reverse_iterator<enum rw::graphics::VertexDescriptor::ElementType *> rbegin();
        eastl::reverse_iterator<enum rw::graphics::VertexDescriptor::ElementType const *> rend() const;
        eastl::reverse_iterator<enum rw::graphics::VertexDescriptor::ElementType *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::graphics::VertexDescriptor::ElementType *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::graphics::VertexDescriptor::ElementType * data() const;
        rw::graphics::VertexDescriptor::ElementType * data();
        const rw::graphics::VertexDescriptor::ElementType * operator[](unsigned int) const;
        rw::graphics::VertexDescriptor::ElementType * operator[](unsigned int);
        const rw::graphics::VertexDescriptor::ElementType * at(unsigned int) const;
        rw::graphics::VertexDescriptor::ElementType * at(unsigned int);
        const rw::graphics::VertexDescriptor::ElementType * front() const;
        rw::graphics::VertexDescriptor::ElementType * front();
        const rw::graphics::VertexDescriptor::ElementType * back() const;
        rw::graphics::VertexDescriptor::ElementType * back();
        void push_back();
        void push_back(const rw::graphics::VertexDescriptor::ElementType *);
        void pop_back();
        void insert(rw::graphics::VertexDescriptor::ElementType *, unsigned int, const rw::graphics::VertexDescriptor::ElementType *);
        rw::graphics::VertexDescriptor::ElementType * insert(rw::graphics::VertexDescriptor::ElementType *, const rw::graphics::VertexDescriptor::ElementType *);
        rw::graphics::VertexDescriptor::ElementType * erase(rw::graphics::VertexDescriptor::ElementType *, rw::graphics::VertexDescriptor::ElementType *);
        rw::graphics::VertexDescriptor::ElementType * erase(rw::graphics::VertexDescriptor::ElementType *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::graphics::VertexDescriptor::ElementType *);
    protected:
        void DoDestroyValues(rw::graphics::VertexDescriptor::ElementType *, rw::graphics::VertexDescriptor::ElementType *);
        void DoAssignValues(unsigned int, const rw::graphics::VertexDescriptor::ElementType *);
        void DoInsertValues(rw::graphics::VertexDescriptor::ElementType *, unsigned int, const rw::graphics::VertexDescriptor::ElementType *);
        void DoInsertValue(rw::graphics::VertexDescriptor::ElementType *, const rw::graphics::VertexDescriptor::ElementType *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_enum_rw__graphics__VertexDescriptor__ElementType_eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
