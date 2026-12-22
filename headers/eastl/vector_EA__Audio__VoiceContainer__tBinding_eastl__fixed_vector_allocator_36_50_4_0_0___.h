#pragma once
#include "EA/Audio/VoiceContainer_tBinding.h"
namespace eastl { class fixed_vector_allocator_36_50_4_0_0_; }
#include "eastl/VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___.h"
#include "eastl/fixed_vector_allocator_36_50_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa4e4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___ : public eastl::VectorBase_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___
    {
    public:
        vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(const eastl::vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___ *);
        vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(unsigned int, const EA::Audio::VoiceContainer_tBinding *, const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
        vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
        vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___(const eastl::fixed_vector_allocator_36_50_4_0_0_ *);
        ~vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___();
        void swap(eastl::vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___ *);
        void assign(unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        const EA::Audio::VoiceContainer_tBinding * begin() const;
        EA::Audio::VoiceContainer_tBinding * begin();
        const EA::Audio::VoiceContainer_tBinding * end() const;
        EA::Audio::VoiceContainer_tBinding * end();
        eastl::reverse_iterator<EA::Audio::VoiceContainer_tBinding const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::VoiceContainer_tBinding *> rbegin();
        eastl::reverse_iterator<EA::Audio::VoiceContainer_tBinding const *> rend() const;
        eastl::reverse_iterator<EA::Audio::VoiceContainer_tBinding *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::VoiceContainer_tBinding * data() const;
        EA::Audio::VoiceContainer_tBinding * data();
        const EA::Audio::VoiceContainer_tBinding * operator[](unsigned int) const;
        EA::Audio::VoiceContainer_tBinding * operator[](unsigned int);
        const EA::Audio::VoiceContainer_tBinding * at(unsigned int) const;
        EA::Audio::VoiceContainer_tBinding * at(unsigned int);
        const EA::Audio::VoiceContainer_tBinding * front() const;
        EA::Audio::VoiceContainer_tBinding * front();
        const EA::Audio::VoiceContainer_tBinding * back() const;
        EA::Audio::VoiceContainer_tBinding * back();
        void push_back();
        void push_back(const EA::Audio::VoiceContainer_tBinding *);
        void pop_back();
        void insert(EA::Audio::VoiceContainer_tBinding *, unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        EA::Audio::VoiceContainer_tBinding * insert(EA::Audio::VoiceContainer_tBinding *, const EA::Audio::VoiceContainer_tBinding *);
        EA::Audio::VoiceContainer_tBinding * erase(EA::Audio::VoiceContainer_tBinding *, EA::Audio::VoiceContainer_tBinding *);
        EA::Audio::VoiceContainer_tBinding * erase(EA::Audio::VoiceContainer_tBinding *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::VoiceContainer_tBinding *);
    protected:
        void DoDestroyValues(EA::Audio::VoiceContainer_tBinding *, EA::Audio::VoiceContainer_tBinding *);
        void DoAssignValues(unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        void DoInsertValues(EA::Audio::VoiceContainer_tBinding *, unsigned int, const EA::Audio::VoiceContainer_tBinding *);
        void DoInsertValue(EA::Audio::VoiceContainer_tBinding *, const EA::Audio::VoiceContainer_tBinding *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___) == 0x10, "eastl::vector_EA__Audio__VoiceContainer__tBinding_eastl__fixed_vector_allocator_36_50_4_0_0___ size mismatch vs pre-release PDB");
}
