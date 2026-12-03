#pragma once
namespace eastl { class fixed_vector_allocator_4_64_4_0_1_; }
namespace rw { namespace graphics { class Mesh; }}
#include "eastl/VectorBase_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4ab70, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___ : public eastl::VectorBase_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___
    {
    public:
        vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, rw::graphics::Mesh * *, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        ~vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___();
        void swap(eastl::vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        void assign(unsigned int, rw::graphics::Mesh * *);
        rw::graphics::Mesh * * begin();
        rw::graphics::Mesh * * begin() const;
        rw::graphics::Mesh * * end();
        rw::graphics::Mesh * * end() const;
        eastl::reverse_iterator<rw::graphics::Mesh * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::Mesh * *> rbegin();
        eastl::reverse_iterator<rw::graphics::Mesh * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::Mesh * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::Mesh * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::Mesh * * data();
        rw::graphics::Mesh * * data() const;
        rw::graphics::Mesh * * operator[](unsigned int);
        rw::graphics::Mesh * * operator[](unsigned int) const;
        rw::graphics::Mesh * * at(unsigned int);
        rw::graphics::Mesh * * at(unsigned int) const;
        rw::graphics::Mesh * * front();
        rw::graphics::Mesh * * front() const;
        rw::graphics::Mesh * * back();
        rw::graphics::Mesh * * back() const;
        void push_back();
        void push_back(rw::graphics::Mesh * *);
        void pop_back();
        void insert(rw::graphics::Mesh * *, unsigned int, rw::graphics::Mesh * *);
        rw::graphics::Mesh * * insert(rw::graphics::Mesh * *, rw::graphics::Mesh * *);
        rw::graphics::Mesh * * erase(rw::graphics::Mesh * *, rw::graphics::Mesh * *);
        rw::graphics::Mesh * * erase(rw::graphics::Mesh * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::Mesh * *);
    protected:
        void DoDestroyValues(rw::graphics::Mesh * *, rw::graphics::Mesh * *);
        void DoAssignValues(unsigned int, rw::graphics::Mesh * *);
        void DoInsertValues(rw::graphics::Mesh * *, unsigned int, rw::graphics::Mesh * *);
        void DoInsertValue(rw::graphics::Mesh * *, rw::graphics::Mesh * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___) == 0x14, "eastl::vector_rw__graphics__Mesh___eastl__fixed_vector_allocator_4_64_4_0_1___ size mismatch vs pre-release PDB");
}
