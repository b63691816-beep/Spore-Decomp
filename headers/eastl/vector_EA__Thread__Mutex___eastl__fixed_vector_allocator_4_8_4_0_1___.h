#pragma once
namespace EA { namespace Thread { class Mutex; }}
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/VectorBase_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cba1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, EA::Thread::Mutex * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, EA::Thread::Mutex * *);
        EA::Thread::Mutex * * begin();
        EA::Thread::Mutex * * begin() const;
        EA::Thread::Mutex * * end();
        EA::Thread::Mutex * * end() const;
        eastl::reverse_iterator<EA::Thread::Mutex * const *> rbegin() const;
        eastl::reverse_iterator<EA::Thread::Mutex * *> rbegin();
        eastl::reverse_iterator<EA::Thread::Mutex * const *> rend() const;
        eastl::reverse_iterator<EA::Thread::Mutex * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Thread::Mutex * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Thread::Mutex * * data();
        EA::Thread::Mutex * * data() const;
        EA::Thread::Mutex * * operator[](unsigned int);
        EA::Thread::Mutex * * operator[](unsigned int) const;
        EA::Thread::Mutex * * at(unsigned int);
        EA::Thread::Mutex * * at(unsigned int) const;
        EA::Thread::Mutex * * front();
        EA::Thread::Mutex * * front() const;
        EA::Thread::Mutex * * back();
        EA::Thread::Mutex * * back() const;
        void push_back();
        void push_back(EA::Thread::Mutex * *);
        void pop_back();
        void insert(EA::Thread::Mutex * *, unsigned int, EA::Thread::Mutex * *);
        EA::Thread::Mutex * * insert(EA::Thread::Mutex * *, EA::Thread::Mutex * *);
        EA::Thread::Mutex * * erase(EA::Thread::Mutex * *, EA::Thread::Mutex * *);
        EA::Thread::Mutex * * erase(EA::Thread::Mutex * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Thread::Mutex * *);
    protected:
        void DoDestroyValues(EA::Thread::Mutex * *, EA::Thread::Mutex * *);
        void DoAssignValues(unsigned int, EA::Thread::Mutex * *);
        void DoInsertValues(EA::Thread::Mutex * *, unsigned int, EA::Thread::Mutex * *);
        void DoInsertValue(EA::Thread::Mutex * *, EA::Thread::Mutex * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_EA__Thread__Mutex___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
