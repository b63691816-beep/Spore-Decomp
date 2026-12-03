#pragma once
namespace EA { namespace UTFWinControls { class IWinGrid; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4effa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinGrid * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinGrid * *);
        EA::UTFWinControls::IWinGrid * * begin();
        EA::UTFWinControls::IWinGrid * * begin() const;
        EA::UTFWinControls::IWinGrid * * end();
        EA::UTFWinControls::IWinGrid * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinGrid * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinGrid * * data();
        EA::UTFWinControls::IWinGrid * * data() const;
        EA::UTFWinControls::IWinGrid * * operator[](unsigned int);
        EA::UTFWinControls::IWinGrid * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinGrid * * at(unsigned int);
        EA::UTFWinControls::IWinGrid * * at(unsigned int) const;
        EA::UTFWinControls::IWinGrid * * front();
        EA::UTFWinControls::IWinGrid * * front() const;
        EA::UTFWinControls::IWinGrid * * back();
        EA::UTFWinControls::IWinGrid * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinGrid * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinGrid * *, unsigned int, EA::UTFWinControls::IWinGrid * *);
        EA::UTFWinControls::IWinGrid * * insert(EA::UTFWinControls::IWinGrid * *, EA::UTFWinControls::IWinGrid * *);
        EA::UTFWinControls::IWinGrid * * erase(EA::UTFWinControls::IWinGrid * *, EA::UTFWinControls::IWinGrid * *);
        EA::UTFWinControls::IWinGrid * * erase(EA::UTFWinControls::IWinGrid * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinGrid * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinGrid * *, EA::UTFWinControls::IWinGrid * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinGrid * *);
        void DoInsertValues(EA::UTFWinControls::IWinGrid * *, unsigned int, EA::UTFWinControls::IWinGrid * *);
        void DoInsertValue(EA::UTFWinControls::IWinGrid * *, EA::UTFWinControls::IWinGrid * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
