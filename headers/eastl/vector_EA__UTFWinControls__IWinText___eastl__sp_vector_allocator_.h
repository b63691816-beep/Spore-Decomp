#pragma once
namespace EA { namespace UTFWinControls { class IWinText; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4eed6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinText * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinText * *);
        EA::UTFWinControls::IWinText * * begin();
        EA::UTFWinControls::IWinText * * begin() const;
        EA::UTFWinControls::IWinText * * end();
        EA::UTFWinControls::IWinText * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinText * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinText * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinText * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinText * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinText * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinText * * data();
        EA::UTFWinControls::IWinText * * data() const;
        EA::UTFWinControls::IWinText * * operator[](unsigned int);
        EA::UTFWinControls::IWinText * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinText * * at(unsigned int);
        EA::UTFWinControls::IWinText * * at(unsigned int) const;
        EA::UTFWinControls::IWinText * * front();
        EA::UTFWinControls::IWinText * * front() const;
        EA::UTFWinControls::IWinText * * back();
        EA::UTFWinControls::IWinText * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinText * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinText * *, unsigned int, EA::UTFWinControls::IWinText * *);
        EA::UTFWinControls::IWinText * * insert(EA::UTFWinControls::IWinText * *, EA::UTFWinControls::IWinText * *);
        EA::UTFWinControls::IWinText * * erase(EA::UTFWinControls::IWinText * *, EA::UTFWinControls::IWinText * *);
        EA::UTFWinControls::IWinText * * erase(EA::UTFWinControls::IWinText * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinText * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinText * *, EA::UTFWinControls::IWinText * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinText * *);
        void DoInsertValues(EA::UTFWinControls::IWinText * *, unsigned int, EA::UTFWinControls::IWinText * *);
        void DoInsertValue(EA::UTFWinControls::IWinText * *, EA::UTFWinControls::IWinText * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
