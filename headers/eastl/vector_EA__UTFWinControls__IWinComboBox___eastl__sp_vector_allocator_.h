#pragma once
namespace EA { namespace UTFWinControls { class IWinComboBox; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f09d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinComboBox * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinComboBox * *);
        EA::UTFWinControls::IWinComboBox * * begin();
        EA::UTFWinControls::IWinComboBox * * begin() const;
        EA::UTFWinControls::IWinComboBox * * end();
        EA::UTFWinControls::IWinComboBox * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinComboBox * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinComboBox * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinComboBox * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinComboBox * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinComboBox * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinComboBox * * data();
        EA::UTFWinControls::IWinComboBox * * data() const;
        EA::UTFWinControls::IWinComboBox * * operator[](unsigned int);
        EA::UTFWinControls::IWinComboBox * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinComboBox * * at(unsigned int);
        EA::UTFWinControls::IWinComboBox * * at(unsigned int) const;
        EA::UTFWinControls::IWinComboBox * * front();
        EA::UTFWinControls::IWinComboBox * * front() const;
        EA::UTFWinControls::IWinComboBox * * back();
        EA::UTFWinControls::IWinComboBox * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinComboBox * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinComboBox * *, unsigned int, EA::UTFWinControls::IWinComboBox * *);
        EA::UTFWinControls::IWinComboBox * * insert(EA::UTFWinControls::IWinComboBox * *, EA::UTFWinControls::IWinComboBox * *);
        EA::UTFWinControls::IWinComboBox * * erase(EA::UTFWinControls::IWinComboBox * *, EA::UTFWinControls::IWinComboBox * *);
        EA::UTFWinControls::IWinComboBox * * erase(EA::UTFWinControls::IWinComboBox * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinComboBox * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinComboBox * *, EA::UTFWinControls::IWinComboBox * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinComboBox * *);
        void DoInsertValues(EA::UTFWinControls::IWinComboBox * *, unsigned int, EA::UTFWinControls::IWinComboBox * *);
        void DoInsertValue(EA::UTFWinControls::IWinComboBox * *, EA::UTFWinControls::IWinComboBox * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
