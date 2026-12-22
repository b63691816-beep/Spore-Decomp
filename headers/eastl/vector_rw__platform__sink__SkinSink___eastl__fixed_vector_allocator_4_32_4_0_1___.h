#pragma once
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
namespace rw { namespace platform { namespace sink { class SkinSink; }}}
#include "eastl/VectorBase_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x44ed1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, rw::platform::sink::SkinSink * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, rw::platform::sink::SkinSink * *);
        rw::platform::sink::SkinSink * * begin();
        rw::platform::sink::SkinSink * * begin() const;
        rw::platform::sink::SkinSink * * end();
        rw::platform::sink::SkinSink * * end() const;
        eastl::reverse_iterator<rw::platform::sink::SkinSink * const *> rbegin() const;
        eastl::reverse_iterator<rw::platform::sink::SkinSink * *> rbegin();
        eastl::reverse_iterator<rw::platform::sink::SkinSink * const *> rend() const;
        eastl::reverse_iterator<rw::platform::sink::SkinSink * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::platform::sink::SkinSink * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::platform::sink::SkinSink * * data();
        rw::platform::sink::SkinSink * * data() const;
        rw::platform::sink::SkinSink * * operator[](unsigned int);
        rw::platform::sink::SkinSink * * operator[](unsigned int) const;
        rw::platform::sink::SkinSink * * at(unsigned int);
        rw::platform::sink::SkinSink * * at(unsigned int) const;
        rw::platform::sink::SkinSink * * front();
        rw::platform::sink::SkinSink * * front() const;
        rw::platform::sink::SkinSink * * back();
        rw::platform::sink::SkinSink * * back() const;
        void push_back();
        void push_back(rw::platform::sink::SkinSink * *);
        void pop_back();
        void insert(rw::platform::sink::SkinSink * *, unsigned int, rw::platform::sink::SkinSink * *);
        rw::platform::sink::SkinSink * * insert(rw::platform::sink::SkinSink * *, rw::platform::sink::SkinSink * *);
        rw::platform::sink::SkinSink * * erase(rw::platform::sink::SkinSink * *, rw::platform::sink::SkinSink * *);
        rw::platform::sink::SkinSink * * erase(rw::platform::sink::SkinSink * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::platform::sink::SkinSink * *);
    protected:
        void DoDestroyValues(rw::platform::sink::SkinSink * *, rw::platform::sink::SkinSink * *);
        void DoAssignValues(unsigned int, rw::platform::sink::SkinSink * *);
        void DoInsertValues(rw::platform::sink::SkinSink * *, unsigned int, rw::platform::sink::SkinSink * *);
        void DoInsertValue(rw::platform::sink::SkinSink * *, rw::platform::sink::SkinSink * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_rw__platform__sink__SkinSink___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
