#pragma once
namespace SP { class cResourceBase; }
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x432eb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, void (__near_c *)(bool8, SP::cResourceBase *), const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        typedef void (*__fptr_ret1_begin)(bool8, SP::cResourceBase *);
        __fptr_ret1_begin begin();
        typedef void (*__fptr_ret2_end)(bool8, SP::cResourceBase *);
        __fptr_ret2_end end();
        eastl::reverse_iterator<void (__cdecl*const *)(bool,SP::cResourceBase *)> rbegin() const;
        eastl::reverse_iterator<void (__cdecl**)(bool,SP::cResourceBase *)> rbegin();
        eastl::reverse_iterator<void (__cdecl*const *)(bool,SP::cResourceBase *)> rend() const;
        eastl::reverse_iterator<void (__cdecl**)(bool,SP::cResourceBase *)> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        typedef void (*__fptr_ret3_data)(bool8, SP::cResourceBase *);
        __fptr_ret3_data data();
        typedef void (*__fptr_ret1_operator)(bool8, SP::cResourceBase *);
        __fptr_ret1_operator operator[](unsigned int);
        typedef void (*__fptr_ret4_at)(bool8, SP::cResourceBase *);
        __fptr_ret4_at at(unsigned int);
        typedef void (*__fptr_ret5_front)(bool8, SP::cResourceBase *);
        __fptr_ret5_front front();
        typedef void (*__fptr_ret6_back)(bool8, SP::cResourceBase *);
        __fptr_ret6_back back();
        void push_back();
        void push_back(void (__near_c *)(bool8, SP::cResourceBase *));
        void pop_back();
        void insert(void (__near_c *)(bool8, SP::cResourceBase *), unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        typedef void (*__fptr_ret7_insert)(bool8, SP::cResourceBase *);
        __fptr_ret7_insert insert(void (__near_c *)(bool8, SP::cResourceBase *), void (__near_c *)(bool8, SP::cResourceBase *));
        typedef void (*__fptr_ret8_erase)(bool8, SP::cResourceBase *);
        __fptr_ret8_erase erase(void (__near_c *)(bool8, SP::cResourceBase *), void (__near_c *)(bool8, SP::cResourceBase *));
        typedef void (*__fptr_ret9_erase)(bool8, SP::cResourceBase *);
        __fptr_ret9_erase erase(void (__near_c *)(bool8, SP::cResourceBase *));
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(void (__near_c *)(bool8, SP::cResourceBase *));
    protected:
        void DoDestroyValues(void (__near_c *)(bool8, SP::cResourceBase *), void (__near_c *)(bool8, SP::cResourceBase *));
        void DoAssignValues(unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        void DoInsertValues(void (__near_c *)(bool8, SP::cResourceBase *), unsigned int, void (__near_c *)(bool8, SP::cResourceBase *));
        void DoInsertValue(void (__near_c *)(bool8, SP::cResourceBase *), void (__near_c *)(bool8, SP::cResourceBase *));
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_void____cdecl___bool_SP__cResourceBase____eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
