#pragma once
namespace eastl { class fixed_vector_allocator_12_30_4_0_0_; }
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
#include "eastl/VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___.h"
#include "eastl/fixed_vector_allocator_12_30_4_0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0xa473, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___ : public eastl::VectorBase_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___
    {
    public:
        vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(const eastl::vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___ *);
        vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(unsigned int, const rw::audio::core::PlugInConfig *, const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
        vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(unsigned int, const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
        vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___(const eastl::fixed_vector_allocator_12_30_4_0_0_ *);
        ~vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___();
        void swap(eastl::vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___ *);
        void assign(unsigned int, const rw::audio::core::PlugInConfig *);
        const rw::audio::core::PlugInConfig * begin() const;
        rw::audio::core::PlugInConfig * begin();
        const rw::audio::core::PlugInConfig * end() const;
        rw::audio::core::PlugInConfig * end();
        eastl::reverse_iterator<rw::audio::core::PlugInConfig const *> rbegin() const;
        eastl::reverse_iterator<rw::audio::core::PlugInConfig *> rbegin();
        eastl::reverse_iterator<rw::audio::core::PlugInConfig const *> rend() const;
        eastl::reverse_iterator<rw::audio::core::PlugInConfig *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::audio::core::PlugInConfig *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::audio::core::PlugInConfig * data() const;
        rw::audio::core::PlugInConfig * data();
        const rw::audio::core::PlugInConfig * operator[](unsigned int) const;
        rw::audio::core::PlugInConfig * operator[](unsigned int);
        const rw::audio::core::PlugInConfig * at(unsigned int) const;
        rw::audio::core::PlugInConfig * at(unsigned int);
        const rw::audio::core::PlugInConfig * front() const;
        rw::audio::core::PlugInConfig * front();
        const rw::audio::core::PlugInConfig * back() const;
        rw::audio::core::PlugInConfig * back();
        void push_back();
        void push_back(const rw::audio::core::PlugInConfig *);
        void pop_back();
        void insert(rw::audio::core::PlugInConfig *, unsigned int, const rw::audio::core::PlugInConfig *);
        rw::audio::core::PlugInConfig * insert(rw::audio::core::PlugInConfig *, const rw::audio::core::PlugInConfig *);
        rw::audio::core::PlugInConfig * erase(rw::audio::core::PlugInConfig *, rw::audio::core::PlugInConfig *);
        rw::audio::core::PlugInConfig * erase(rw::audio::core::PlugInConfig *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::audio::core::PlugInConfig *);
    protected:
        void DoDestroyValues(rw::audio::core::PlugInConfig *, rw::audio::core::PlugInConfig *);
        void DoAssignValues(unsigned int, const rw::audio::core::PlugInConfig *);
        void DoInsertValues(rw::audio::core::PlugInConfig *, unsigned int, const rw::audio::core::PlugInConfig *);
        void DoInsertValue(rw::audio::core::PlugInConfig *, const rw::audio::core::PlugInConfig *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___) == 0x10, "eastl::vector_rw__audio__core__PlugInConfig_eastl__fixed_vector_allocator_12_30_4_0_0___ size mismatch vs pre-release PDB");
}
