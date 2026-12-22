#pragma once
namespace EA { namespace Audio { class IMixable; }}
namespace eastl { class fixed_vector_allocator_4_200_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_200_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ab18, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___ : public eastl::VectorBase_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___
    {
    public:
        vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___(const eastl::vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___ *);
        vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___(unsigned int, EA::Audio::IMixable * *, const eastl::fixed_vector_allocator_4_200_4_0_1_ *);
        vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_200_4_0_1_ *);
        vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___(const eastl::fixed_vector_allocator_4_200_4_0_1_ *);
        ~vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___();
        void swap(eastl::vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___ *);
        void assign(unsigned int, EA::Audio::IMixable * *);
        EA::Audio::IMixable * * begin();
        EA::Audio::IMixable * * begin() const;
        EA::Audio::IMixable * * end();
        EA::Audio::IMixable * * end() const;
        eastl::reverse_iterator<EA::Audio::IMixable * const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::IMixable * *> rbegin();
        eastl::reverse_iterator<EA::Audio::IMixable * const *> rend() const;
        eastl::reverse_iterator<EA::Audio::IMixable * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::IMixable * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Audio::IMixable * * data();
        EA::Audio::IMixable * * data() const;
        EA::Audio::IMixable * * operator[](unsigned int);
        EA::Audio::IMixable * * operator[](unsigned int) const;
        EA::Audio::IMixable * * at(unsigned int);
        EA::Audio::IMixable * * at(unsigned int) const;
        EA::Audio::IMixable * * front();
        EA::Audio::IMixable * * front() const;
        EA::Audio::IMixable * * back();
        EA::Audio::IMixable * * back() const;
        void push_back();
        void push_back(EA::Audio::IMixable * *);
        void pop_back();
        void insert(EA::Audio::IMixable * *, unsigned int, EA::Audio::IMixable * *);
        EA::Audio::IMixable * * insert(EA::Audio::IMixable * *, EA::Audio::IMixable * *);
        EA::Audio::IMixable * * erase(EA::Audio::IMixable * *, EA::Audio::IMixable * *);
        EA::Audio::IMixable * * erase(EA::Audio::IMixable * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Audio::IMixable * *);
    protected:
        void DoDestroyValues(EA::Audio::IMixable * *, EA::Audio::IMixable * *);
        void DoAssignValues(unsigned int, EA::Audio::IMixable * *);
        void DoInsertValues(EA::Audio::IMixable * *, unsigned int, EA::Audio::IMixable * *);
        void DoInsertValue(EA::Audio::IMixable * *, EA::Audio::IMixable * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___) == 0x14, "eastl::vector_EA__Audio__IMixable___eastl__fixed_vector_allocator_4_200_4_0_1___ size mismatch vs pre-release PDB");
}
