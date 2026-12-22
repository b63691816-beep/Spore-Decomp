#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__COM__IUnknown32___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d15, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__COM__IUnknown32___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_(const eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ *);
        vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_(unsigned int, EA::COM::IUnknown32 * *, const eastl::sp_vector_allocator *);
        vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::COM::IUnknown32 * *);
        EA::COM::IUnknown32 * * begin();
        EA::COM::IUnknown32 * * begin() const;
        EA::COM::IUnknown32 * * end();
        EA::COM::IUnknown32 * * end() const;
        eastl::reverse_iterator<EA::COM::IUnknown32 * const *> rbegin() const;
        eastl::reverse_iterator<EA::COM::IUnknown32 * *> rbegin();
        eastl::reverse_iterator<EA::COM::IUnknown32 * const *> rend() const;
        eastl::reverse_iterator<EA::COM::IUnknown32 * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::COM::IUnknown32 * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::COM::IUnknown32 * * data();
        EA::COM::IUnknown32 * * data() const;
        EA::COM::IUnknown32 * * operator[](unsigned int);
        EA::COM::IUnknown32 * * operator[](unsigned int) const;
        EA::COM::IUnknown32 * * at(unsigned int);
        EA::COM::IUnknown32 * * at(unsigned int) const;
        EA::COM::IUnknown32 * * front();
        EA::COM::IUnknown32 * * front() const;
        EA::COM::IUnknown32 * * back();
        EA::COM::IUnknown32 * * back() const;
        void push_back();
        void push_back(EA::COM::IUnknown32 * *);
        void pop_back();
        void insert(EA::COM::IUnknown32 * *, unsigned int, EA::COM::IUnknown32 * *);
        EA::COM::IUnknown32 * * insert(EA::COM::IUnknown32 * *, EA::COM::IUnknown32 * *);
        EA::COM::IUnknown32 * * erase(EA::COM::IUnknown32 * *, EA::COM::IUnknown32 * *);
        EA::COM::IUnknown32 * * erase(EA::COM::IUnknown32 * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::COM::IUnknown32 * *);
    protected:
        void DoDestroyValues(EA::COM::IUnknown32 * *, EA::COM::IUnknown32 * *);
        void DoAssignValues(unsigned int, EA::COM::IUnknown32 * *);
        void DoInsertValues(EA::COM::IUnknown32 * *, unsigned int, EA::COM::IUnknown32 * *);
        void DoInsertValue(EA::COM::IUnknown32 * *, EA::COM::IUnknown32 * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
