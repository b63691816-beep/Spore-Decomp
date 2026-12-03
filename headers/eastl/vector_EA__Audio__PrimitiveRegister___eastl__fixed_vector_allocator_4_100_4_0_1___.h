#pragma once
namespace EA { namespace Audio { class PrimitiveRegister; }}
namespace eastl { class fixed_vector_allocator_4_100_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_100_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a8be, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___ : public eastl::VectorBase_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___
    {
    public:
        vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___(const eastl::vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___ *);
        vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___(unsigned int, EA::Audio::PrimitiveRegister * *, const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___(const eastl::fixed_vector_allocator_4_100_4_0_1_ *);
        ~vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___();
        void swap(eastl::vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___ *);
        void assign(unsigned int, EA::Audio::PrimitiveRegister * *);
        EA::Audio::PrimitiveRegister * * begin();
        EA::Audio::PrimitiveRegister * * begin() const;
        EA::Audio::PrimitiveRegister * * end();
        EA::Audio::PrimitiveRegister * * end() const;
        eastl::reverse_iterator<EA::Audio::PrimitiveRegister * const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::PrimitiveRegister * *> rbegin();
        eastl::reverse_iterator<EA::Audio::PrimitiveRegister * const *> rend() const;
        eastl::reverse_iterator<EA::Audio::PrimitiveRegister * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::PrimitiveRegister * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Audio::PrimitiveRegister * * data();
        EA::Audio::PrimitiveRegister * * data() const;
        EA::Audio::PrimitiveRegister * * operator[](unsigned int);
        EA::Audio::PrimitiveRegister * * operator[](unsigned int) const;
        EA::Audio::PrimitiveRegister * * at(unsigned int);
        EA::Audio::PrimitiveRegister * * at(unsigned int) const;
        EA::Audio::PrimitiveRegister * * front();
        EA::Audio::PrimitiveRegister * * front() const;
        EA::Audio::PrimitiveRegister * * back();
        EA::Audio::PrimitiveRegister * * back() const;
        void push_back();
        void push_back(EA::Audio::PrimitiveRegister * *);
        void pop_back();
        void insert(EA::Audio::PrimitiveRegister * *, unsigned int, EA::Audio::PrimitiveRegister * *);
        EA::Audio::PrimitiveRegister * * insert(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
        EA::Audio::PrimitiveRegister * * erase(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
        EA::Audio::PrimitiveRegister * * erase(EA::Audio::PrimitiveRegister * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Audio::PrimitiveRegister * *);
    protected:
        void DoDestroyValues(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
        void DoAssignValues(unsigned int, EA::Audio::PrimitiveRegister * *);
        void DoInsertValues(EA::Audio::PrimitiveRegister * *, unsigned int, EA::Audio::PrimitiveRegister * *);
        void DoInsertValue(EA::Audio::PrimitiveRegister * *, EA::Audio::PrimitiveRegister * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___) == 0x14, "eastl::vector_EA__Audio__PrimitiveRegister___eastl__fixed_vector_allocator_4_100_4_0_1___ size mismatch vs pre-release PDB");
}
