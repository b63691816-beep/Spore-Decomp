#pragma once
namespace SP { class tSteeringData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd105, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ : public eastl::VectorBase_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_
    {
    public:
        vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(const eastl::vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ *);
        vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(unsigned int, void (__near_c *)(SP::tSteeringData *), const eastl::sp_vector_allocator *);
        vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_();
        void swap(eastl::vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ *);
        void assign(unsigned int, void (__near_c *)(SP::tSteeringData *));
        typedef void (*__fptr_ret1_begin)(SP::tSteeringData *);
        __fptr_ret1_begin begin();
        typedef void (*__fptr_ret2_end)(SP::tSteeringData *);
        __fptr_ret2_end end();
        eastl::reverse_iterator<void (__cdecl*const *)(SP::tSteeringData &)> rbegin() const;
        eastl::reverse_iterator<void (__cdecl**)(SP::tSteeringData &)> rbegin();
        eastl::reverse_iterator<void (__cdecl*const *)(SP::tSteeringData &)> rend() const;
        eastl::reverse_iterator<void (__cdecl**)(SP::tSteeringData &)> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, void (__near_c *)(SP::tSteeringData *));
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        typedef void (*__fptr_ret3_data)(SP::tSteeringData *);
        __fptr_ret3_data data();
        typedef void (*__fptr_ret1_operator)(SP::tSteeringData *);
        __fptr_ret1_operator operator[](unsigned int);
        typedef void (*__fptr_ret4_at)(SP::tSteeringData *);
        __fptr_ret4_at at(unsigned int);
        typedef void (*__fptr_ret5_front)(SP::tSteeringData *);
        __fptr_ret5_front front();
        typedef void (*__fptr_ret6_back)(SP::tSteeringData *);
        __fptr_ret6_back back();
        void push_back();
        void push_back(void (__near_c *)(SP::tSteeringData *));
        void pop_back();
        void insert(void (__near_c *)(SP::tSteeringData *), unsigned int, void (__near_c *)(SP::tSteeringData *));
        typedef void (*__fptr_ret7_insert)(SP::tSteeringData *);
        __fptr_ret7_insert insert(void (__near_c *)(SP::tSteeringData *), void (__near_c *)(SP::tSteeringData *));
        typedef void (*__fptr_ret8_erase)(SP::tSteeringData *);
        __fptr_ret8_erase erase(void (__near_c *)(SP::tSteeringData *), void (__near_c *)(SP::tSteeringData *));
        typedef void (*__fptr_ret9_erase)(SP::tSteeringData *);
        __fptr_ret9_erase erase(void (__near_c *)(SP::tSteeringData *));
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(void (__near_c *)(SP::tSteeringData *));
    protected:
        void DoDestroyValues(void (__near_c *)(SP::tSteeringData *), void (__near_c *)(SP::tSteeringData *));
        void DoAssignValues(unsigned int, void (__near_c *)(SP::tSteeringData *));
        void DoInsertValues(void (__near_c *)(SP::tSteeringData *), unsigned int, void (__near_c *)(SP::tSteeringData *));
        void DoInsertValue(void (__near_c *)(SP::tSteeringData *), void (__near_c *)(SP::tSteeringData *));
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_) == 0x10, "eastl::vector_void____cdecl___SP__tSteeringData____eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
