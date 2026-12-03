#pragma once
namespace EA { namespace COM { class AutoRefCount_EA__COM__IUnknown32_; }}
namespace eastl { class fixed_vector_allocator_4_128_4_0_1_; }
#include "EA/COM/AutoRefCount_EA__COM__IUnknown32_.h"
#include "eastl/VectorBase_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f8be, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___ : public eastl::VectorBase_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___
    {
    public:
        vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___(const eastl::vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___ *);
        vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___(unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, const eastl::fixed_vector_allocator_4_128_4_0_1_ *);
        vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_128_4_0_1_ *);
        vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___(const eastl::fixed_vector_allocator_4_128_4_0_1_ *);
        ~vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___();
        void swap(eastl::vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___ *);
        void assign(unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * begin() const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * begin();
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * end() const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * end();
        eastl::reverse_iterator<EA::COM::AutoRefCount_EA__COM__IUnknown32_ const *> rbegin() const;
        eastl::reverse_iterator<EA::COM::AutoRefCount_EA__COM__IUnknown32_ *> rbegin();
        eastl::reverse_iterator<EA::COM::AutoRefCount_EA__COM__IUnknown32_ const *> rend() const;
        eastl::reverse_iterator<EA::COM::AutoRefCount_EA__COM__IUnknown32_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * data() const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * data();
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * operator[](unsigned int) const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * operator[](unsigned int);
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * at(unsigned int) const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * at(unsigned int);
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * front() const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * front();
        const EA::COM::AutoRefCount_EA__COM__IUnknown32_ * back() const;
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * back();
        void push_back();
        void push_back(const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void pop_back();
        void insert(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * insert(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * erase(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ * erase(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
    protected:
        void DoDestroyValues(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void DoAssignValues(unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void DoInsertValues(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, unsigned int, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
        void DoInsertValue(EA::COM::AutoRefCount_EA__COM__IUnknown32_ *, const EA::COM::AutoRefCount_EA__COM__IUnknown32_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___) == 0x14, "eastl::vector_EA__COM__AutoRefCount_EA__COM__IUnknown32__eastl__fixed_vector_allocator_4_128_4_0_1___ size mismatch vs pre-release PDB");
}
