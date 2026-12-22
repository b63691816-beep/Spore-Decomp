#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class fixed_vector_allocator_4_64_4_0_1_; }
#include "eastl/VectorBase_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e9b9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___ : public eastl::VectorBase_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___
    {
    public:
        vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, EA::UTFWin::IWindow * *, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___(const eastl::fixed_vector_allocator_4_64_4_0_1_ *);
        ~vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___();
        void swap(eastl::vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___ *);
        void assign(unsigned int, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * begin();
        EA::UTFWin::IWindow * * begin() const;
        EA::UTFWin::IWindow * * end();
        EA::UTFWin::IWindow * * end() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::IWindow * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWin::IWindow * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWin::IWindow * * data();
        EA::UTFWin::IWindow * * data() const;
        EA::UTFWin::IWindow * * operator[](unsigned int);
        EA::UTFWin::IWindow * * operator[](unsigned int) const;
        EA::UTFWin::IWindow * * at(unsigned int);
        EA::UTFWin::IWindow * * at(unsigned int) const;
        EA::UTFWin::IWindow * * front();
        EA::UTFWin::IWindow * * front() const;
        EA::UTFWin::IWindow * * back();
        EA::UTFWin::IWindow * * back() const;
        void push_back();
        void push_back(EA::UTFWin::IWindow * *);
        void pop_back();
        void insert(EA::UTFWin::IWindow * *, unsigned int, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * insert(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * erase(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * erase(EA::UTFWin::IWindow * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWin::IWindow * *);
    protected:
        void DoDestroyValues(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        void DoAssignValues(unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValues(EA::UTFWin::IWindow * *, unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValue(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___) == 0x14, "eastl::vector_EA__UTFWin__IWindow___eastl__fixed_vector_allocator_4_64_4_0_1___ size mismatch vs pre-release PDB");
}
