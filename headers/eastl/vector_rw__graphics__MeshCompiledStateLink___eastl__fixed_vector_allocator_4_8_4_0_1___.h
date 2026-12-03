#pragma once
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
namespace rw { namespace graphics { class MeshCompiledStateLink; }}
#include "eastl/VectorBase_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4849b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, rw::graphics::MeshCompiledStateLink * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, rw::graphics::MeshCompiledStateLink * *);
        rw::graphics::MeshCompiledStateLink * * begin();
        rw::graphics::MeshCompiledStateLink * * begin() const;
        rw::graphics::MeshCompiledStateLink * * end();
        rw::graphics::MeshCompiledStateLink * * end() const;
        eastl::reverse_iterator<rw::graphics::MeshCompiledStateLink * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::MeshCompiledStateLink * *> rbegin();
        eastl::reverse_iterator<rw::graphics::MeshCompiledStateLink * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::MeshCompiledStateLink * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::MeshCompiledStateLink * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::MeshCompiledStateLink * * data();
        rw::graphics::MeshCompiledStateLink * * data() const;
        rw::graphics::MeshCompiledStateLink * * operator[](unsigned int);
        rw::graphics::MeshCompiledStateLink * * operator[](unsigned int) const;
        rw::graphics::MeshCompiledStateLink * * at(unsigned int);
        rw::graphics::MeshCompiledStateLink * * at(unsigned int) const;
        rw::graphics::MeshCompiledStateLink * * front();
        rw::graphics::MeshCompiledStateLink * * front() const;
        rw::graphics::MeshCompiledStateLink * * back();
        rw::graphics::MeshCompiledStateLink * * back() const;
        void push_back();
        void push_back(rw::graphics::MeshCompiledStateLink * *);
        void pop_back();
        void insert(rw::graphics::MeshCompiledStateLink * *, unsigned int, rw::graphics::MeshCompiledStateLink * *);
        rw::graphics::MeshCompiledStateLink * * insert(rw::graphics::MeshCompiledStateLink * *, rw::graphics::MeshCompiledStateLink * *);
        rw::graphics::MeshCompiledStateLink * * erase(rw::graphics::MeshCompiledStateLink * *, rw::graphics::MeshCompiledStateLink * *);
        rw::graphics::MeshCompiledStateLink * * erase(rw::graphics::MeshCompiledStateLink * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::MeshCompiledStateLink * *);
    protected:
        void DoDestroyValues(rw::graphics::MeshCompiledStateLink * *, rw::graphics::MeshCompiledStateLink * *);
        void DoAssignValues(unsigned int, rw::graphics::MeshCompiledStateLink * *);
        void DoInsertValues(rw::graphics::MeshCompiledStateLink * *, unsigned int, rw::graphics::MeshCompiledStateLink * *);
        void DoInsertValue(rw::graphics::MeshCompiledStateLink * *, rw::graphics::MeshCompiledStateLink * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_rw__graphics__MeshCompiledStateLink___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
