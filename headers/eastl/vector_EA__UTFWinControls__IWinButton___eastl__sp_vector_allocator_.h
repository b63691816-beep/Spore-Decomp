#pragma once
namespace EA { namespace UTFWinControls { class IWinButton; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bc28, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinButton * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinButton * *);
        EA::UTFWinControls::IWinButton * * begin();
        EA::UTFWinControls::IWinButton * * begin() const;
        EA::UTFWinControls::IWinButton * * end();
        EA::UTFWinControls::IWinButton * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinButton * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinButton * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinButton * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinButton * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinButton * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinButton * * data();
        EA::UTFWinControls::IWinButton * * data() const;
        EA::UTFWinControls::IWinButton * * operator[](unsigned int);
        EA::UTFWinControls::IWinButton * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinButton * * at(unsigned int);
        EA::UTFWinControls::IWinButton * * at(unsigned int) const;
        EA::UTFWinControls::IWinButton * * front();
        EA::UTFWinControls::IWinButton * * front() const;
        EA::UTFWinControls::IWinButton * * back();
        EA::UTFWinControls::IWinButton * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinButton * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinButton * *, unsigned int, EA::UTFWinControls::IWinButton * *);
        EA::UTFWinControls::IWinButton * * insert(EA::UTFWinControls::IWinButton * *, EA::UTFWinControls::IWinButton * *);
        EA::UTFWinControls::IWinButton * * erase(EA::UTFWinControls::IWinButton * *, EA::UTFWinControls::IWinButton * *);
        EA::UTFWinControls::IWinButton * * erase(EA::UTFWinControls::IWinButton * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinButton * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinButton * *, EA::UTFWinControls::IWinButton * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinButton * *);
        void DoInsertValues(EA::UTFWinControls::IWinButton * *, unsigned int, EA::UTFWinControls::IWinButton * *);
        void DoInsertValue(EA::UTFWinControls::IWinButton * *, EA::UTFWinControls::IWinButton * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
