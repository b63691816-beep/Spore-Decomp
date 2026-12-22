#pragma once
#include "EA/Audio/ResourceVoiceTemplate_tPlugin.h"
namespace eastl { class fixed_vector_allocator_12_30_4_0_1_; }
#include "eastl/VectorBase_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_30_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a7bf, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___ : public eastl::VectorBase_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___
    {
    public:
        vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___(const eastl::vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___ *);
        vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___(unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *, const eastl::fixed_vector_allocator_12_30_4_0_1_ *);
        vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_30_4_0_1_ *);
        vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___(const eastl::fixed_vector_allocator_12_30_4_0_1_ *);
        ~vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___();
        void swap(eastl::vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___ *);
        void assign(unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        const EA::Audio::ResourceVoiceTemplate_tPlugin * begin() const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * begin();
        const EA::Audio::ResourceVoiceTemplate_tPlugin * end() const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * end();
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tPlugin const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tPlugin *> rbegin();
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tPlugin const *> rend() const;
        eastl::reverse_iterator<EA::Audio::ResourceVoiceTemplate_tPlugin *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tPlugin * data() const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * data();
        const EA::Audio::ResourceVoiceTemplate_tPlugin * operator[](unsigned int) const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * operator[](unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tPlugin * at(unsigned int) const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * at(unsigned int);
        const EA::Audio::ResourceVoiceTemplate_tPlugin * front() const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * front();
        const EA::Audio::ResourceVoiceTemplate_tPlugin * back() const;
        EA::Audio::ResourceVoiceTemplate_tPlugin * back();
        void push_back();
        void push_back(const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void pop_back();
        void insert(EA::Audio::ResourceVoiceTemplate_tPlugin *, unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        EA::Audio::ResourceVoiceTemplate_tPlugin * insert(EA::Audio::ResourceVoiceTemplate_tPlugin *, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        EA::Audio::ResourceVoiceTemplate_tPlugin * erase(EA::Audio::ResourceVoiceTemplate_tPlugin *, EA::Audio::ResourceVoiceTemplate_tPlugin *);
        EA::Audio::ResourceVoiceTemplate_tPlugin * erase(EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::ResourceVoiceTemplate_tPlugin *);
    protected:
        void DoDestroyValues(EA::Audio::ResourceVoiceTemplate_tPlugin *, EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void DoAssignValues(unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void DoInsertValues(EA::Audio::ResourceVoiceTemplate_tPlugin *, unsigned int, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
        void DoInsertValue(EA::Audio::ResourceVoiceTemplate_tPlugin *, const EA::Audio::ResourceVoiceTemplate_tPlugin *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___) == 0x14, "eastl::vector_EA__Audio__ResourceVoiceTemplate__tPlugin_eastl__fixed_vector_allocator_12_30_4_0_1___ size mismatch vs pre-release PDB");
}
