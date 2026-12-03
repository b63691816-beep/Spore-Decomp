#pragma once
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
namespace rw { namespace graphics { class BlendShape; }}
#include "eastl/VectorBase_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x48461, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, rw::graphics::BlendShape * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, rw::graphics::BlendShape * *);
        rw::graphics::BlendShape * * begin();
        rw::graphics::BlendShape * * begin() const;
        rw::graphics::BlendShape * * end();
        rw::graphics::BlendShape * * end() const;
        eastl::reverse_iterator<rw::graphics::BlendShape * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::BlendShape * *> rbegin();
        eastl::reverse_iterator<rw::graphics::BlendShape * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::BlendShape * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::BlendShape * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::BlendShape * * data();
        rw::graphics::BlendShape * * data() const;
        rw::graphics::BlendShape * * operator[](unsigned int);
        rw::graphics::BlendShape * * operator[](unsigned int) const;
        rw::graphics::BlendShape * * at(unsigned int);
        rw::graphics::BlendShape * * at(unsigned int) const;
        rw::graphics::BlendShape * * front();
        rw::graphics::BlendShape * * front() const;
        rw::graphics::BlendShape * * back();
        rw::graphics::BlendShape * * back() const;
        void push_back();
        void push_back(rw::graphics::BlendShape * *);
        void pop_back();
        void insert(rw::graphics::BlendShape * *, unsigned int, rw::graphics::BlendShape * *);
        rw::graphics::BlendShape * * insert(rw::graphics::BlendShape * *, rw::graphics::BlendShape * *);
        rw::graphics::BlendShape * * erase(rw::graphics::BlendShape * *, rw::graphics::BlendShape * *);
        rw::graphics::BlendShape * * erase(rw::graphics::BlendShape * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::BlendShape * *);
    protected:
        void DoDestroyValues(rw::graphics::BlendShape * *, rw::graphics::BlendShape * *);
        void DoAssignValues(unsigned int, rw::graphics::BlendShape * *);
        void DoInsertValues(rw::graphics::BlendShape * *, unsigned int, rw::graphics::BlendShape * *);
        void DoInsertValue(rw::graphics::BlendShape * *, rw::graphics::BlendShape * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_rw__graphics__BlendShape___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
