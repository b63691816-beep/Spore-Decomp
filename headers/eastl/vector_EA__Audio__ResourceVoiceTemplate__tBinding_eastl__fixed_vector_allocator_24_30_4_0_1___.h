#pragma once
#include "EA/Audio/ResourceVoiceTemplate_tBinding.h"
namespace eastl { class fixed_vector_allocator_24_30_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___.h"
#include "eastl/fixed_vector_allocator_24_30_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a743, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___ : public eastl::VectorBase_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___
    {
    public:
        vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___(const eastl::vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___ *);
        vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___(unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *, const eastl::fixed_vector_allocator_24_30_4_0_1_ *);
        vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_24_30_4_0_1_ *);
        vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___(const eastl::fixed_vector_allocator_24_30_4_0_1_ *);
        ~vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___();
        void swap(eastl::vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___ *);
        void assign(unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        const EA::Audio::ResourceVoiceTemplate_tBinding * begin() const;
        EA::Audio::ResourceVoiceTemplate_tBinding * begin();
        const EA::Audio::ResourceVoiceTemplate_tBinding * end() const;
        EA::Audio::ResourceVoiceTemplate_tBinding * end();
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tBinding const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tBinding *> rbegin();
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tBinding const *> rend() const;
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tBinding *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tBinding * data() const;
        EA::Audio::ResourceVoiceTemplate_tBinding * data();
        const EA::Audio::ResourceVoiceTemplate_tBinding * operator[](unsigned int) const;
        EA::Audio::ResourceVoiceTemplate_tBinding * operator[](unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tBinding * at(unsigned int) const;
        EA::Audio::ResourceVoiceTemplate_tBinding * at(unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tBinding * front() const;
        EA::Audio::ResourceVoiceTemplate_tBinding * front();
        const EA::Audio::ResourceVoiceTemplate_tBinding * back() const;
        EA::Audio::ResourceVoiceTemplate_tBinding * back();
        void push_back();
        void push_back(const EA::Audio::ResourceVoiceTemplate_tBinding *);
        void pop_back();
        void insert(EA::Audio::ResourceVoiceTemplate_tBinding *, unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        EA::Audio::ResourceVoiceTemplate_tBinding * insert(EA::Audio::ResourceVoiceTemplate_tBinding *, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        EA::Audio::ResourceVoiceTemplate_tBinding * erase(EA::Audio::ResourceVoiceTemplate_tBinding *, EA::Audio::ResourceVoiceTemplate_tBinding *);
        EA::Audio::ResourceVoiceTemplate_tBinding * erase(EA::Audio::ResourceVoiceTemplate_tBinding *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::ResourceVoiceTemplate_tBinding *);
    protected:
        void DoDestroyValues(EA::Audio::ResourceVoiceTemplate_tBinding *, EA::Audio::ResourceVoiceTemplate_tBinding *);
        void DoAssignValues(unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        void DoInsertValues(EA::Audio::ResourceVoiceTemplate_tBinding *, unsigned int, const EA::Audio::ResourceVoiceTemplate_tBinding *);
        void DoInsertValue(EA::Audio::ResourceVoiceTemplate_tBinding *, const EA::Audio::ResourceVoiceTemplate_tBinding *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___) == 0x14, "eastl::vector_EA__Audio__ResourceVoiceTemplate__tBinding_eastl__fixed_vector_allocator_24_30_4_0_1___ size mismatch vs pre-release PDB");
}
