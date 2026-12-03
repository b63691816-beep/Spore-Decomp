#pragma once
namespace EA { namespace UTFWinControls { class IWinSpinner; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f03f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinSpinner * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinSpinner * *);
        EA::UTFWinControls::IWinSpinner * * begin();
        EA::UTFWinControls::IWinSpinner * * begin() const;
        EA::UTFWinControls::IWinSpinner * * end();
        EA::UTFWinControls::IWinSpinner * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinSpinner * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinSpinner * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinSpinner * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinSpinner * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinSpinner * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinSpinner * * data();
        EA::UTFWinControls::IWinSpinner * * data() const;
        EA::UTFWinControls::IWinSpinner * * operator[](unsigned int);
        EA::UTFWinControls::IWinSpinner * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinSpinner * * at(unsigned int);
        EA::UTFWinControls::IWinSpinner * * at(unsigned int) const;
        EA::UTFWinControls::IWinSpinner * * front();
        EA::UTFWinControls::IWinSpinner * * front() const;
        EA::UTFWinControls::IWinSpinner * * back();
        EA::UTFWinControls::IWinSpinner * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinSpinner * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinSpinner * *, unsigned int, EA::UTFWinControls::IWinSpinner * *);
        EA::UTFWinControls::IWinSpinner * * insert(EA::UTFWinControls::IWinSpinner * *, EA::UTFWinControls::IWinSpinner * *);
        EA::UTFWinControls::IWinSpinner * * erase(EA::UTFWinControls::IWinSpinner * *, EA::UTFWinControls::IWinSpinner * *);
        EA::UTFWinControls::IWinSpinner * * erase(EA::UTFWinControls::IWinSpinner * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinSpinner * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinSpinner * *, EA::UTFWinControls::IWinSpinner * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinSpinner * *);
        void DoInsertValues(EA::UTFWinControls::IWinSpinner * *, unsigned int, EA::UTFWinControls::IWinSpinner * *);
        void DoInsertValue(EA::UTFWinControls::IWinSpinner * *, EA::UTFWinControls::IWinSpinner * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
