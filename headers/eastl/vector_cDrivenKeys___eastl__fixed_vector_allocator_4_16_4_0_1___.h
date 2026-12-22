#pragma once
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x48bc4, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, cDrivenKeys * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, cDrivenKeys * *);
        cDrivenKeys * * begin();
        cDrivenKeys * * begin() const;
        cDrivenKeys * * end();
        cDrivenKeys * * end() const;
        eastl::reverse_iterator<cDrivenKeys * const *> rbegin() const;
        eastl::reverse_iterator<cDrivenKeys * *> rbegin();
        eastl::reverse_iterator<cDrivenKeys * const *> rend() const;
        eastl::reverse_iterator<cDrivenKeys * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, cDrivenKeys * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        cDrivenKeys * * data();
        cDrivenKeys * * data() const;
        cDrivenKeys * * operator[](unsigned int);
        cDrivenKeys * * operator[](unsigned int) const;
        cDrivenKeys * * at(unsigned int);
        cDrivenKeys * * at(unsigned int) const;
        cDrivenKeys * * front();
        cDrivenKeys * * front() const;
        cDrivenKeys * * back();
        cDrivenKeys * * back() const;
        void push_back();
        void push_back(cDrivenKeys * *);
        void pop_back();
        void insert(cDrivenKeys * *, unsigned int, cDrivenKeys * *);
        cDrivenKeys * * insert(cDrivenKeys * *, cDrivenKeys * *);
        cDrivenKeys * * erase(cDrivenKeys * *, cDrivenKeys * *);
        cDrivenKeys * * erase(cDrivenKeys * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(cDrivenKeys * *);
    protected:
        void DoDestroyValues(cDrivenKeys * *, cDrivenKeys * *);
        void DoAssignValues(unsigned int, cDrivenKeys * *);
        void DoInsertValues(cDrivenKeys * *, unsigned int, cDrivenKeys * *);
        void DoInsertValue(cDrivenKeys * *, cDrivenKeys * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_cDrivenKeys___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
