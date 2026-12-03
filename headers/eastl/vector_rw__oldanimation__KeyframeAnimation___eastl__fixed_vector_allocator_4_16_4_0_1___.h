#pragma once
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
namespace rw { namespace oldanimation { class KeyframeAnimation; }}
#include "eastl/VectorBase_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x48b8a, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, rw::oldanimation::KeyframeAnimation * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, rw::oldanimation::KeyframeAnimation * *);
        rw::oldanimation::KeyframeAnimation * * begin();
        rw::oldanimation::KeyframeAnimation * * begin() const;
        rw::oldanimation::KeyframeAnimation * * end();
        rw::oldanimation::KeyframeAnimation * * end() const;
        eastl::reverse_iterator<rw::oldanimation::KeyframeAnimation * const *> rbegin() const;
        eastl::reverse_iterator<rw::oldanimation::KeyframeAnimation * *> rbegin();
        eastl::reverse_iterator<rw::oldanimation::KeyframeAnimation * const *> rend() const;
        eastl::reverse_iterator<rw::oldanimation::KeyframeAnimation * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::oldanimation::KeyframeAnimation * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::oldanimation::KeyframeAnimation * * data();
        rw::oldanimation::KeyframeAnimation * * data() const;
        rw::oldanimation::KeyframeAnimation * * operator[](unsigned int);
        rw::oldanimation::KeyframeAnimation * * operator[](unsigned int) const;
        rw::oldanimation::KeyframeAnimation * * at(unsigned int);
        rw::oldanimation::KeyframeAnimation * * at(unsigned int) const;
        rw::oldanimation::KeyframeAnimation * * front();
        rw::oldanimation::KeyframeAnimation * * front() const;
        rw::oldanimation::KeyframeAnimation * * back();
        rw::oldanimation::KeyframeAnimation * * back() const;
        void push_back();
        void push_back(rw::oldanimation::KeyframeAnimation * *);
        void pop_back();
        void insert(rw::oldanimation::KeyframeAnimation * *, unsigned int, rw::oldanimation::KeyframeAnimation * *);
        rw::oldanimation::KeyframeAnimation * * insert(rw::oldanimation::KeyframeAnimation * *, rw::oldanimation::KeyframeAnimation * *);
        rw::oldanimation::KeyframeAnimation * * erase(rw::oldanimation::KeyframeAnimation * *, rw::oldanimation::KeyframeAnimation * *);
        rw::oldanimation::KeyframeAnimation * * erase(rw::oldanimation::KeyframeAnimation * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::oldanimation::KeyframeAnimation * *);
    protected:
        void DoDestroyValues(rw::oldanimation::KeyframeAnimation * *, rw::oldanimation::KeyframeAnimation * *);
        void DoAssignValues(unsigned int, rw::oldanimation::KeyframeAnimation * *);
        void DoInsertValues(rw::oldanimation::KeyframeAnimation * *, unsigned int, rw::oldanimation::KeyframeAnimation * *);
        void DoInsertValue(rw::oldanimation::KeyframeAnimation * *, rw::oldanimation::KeyframeAnimation * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_rw__oldanimation__KeyframeAnimation___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
