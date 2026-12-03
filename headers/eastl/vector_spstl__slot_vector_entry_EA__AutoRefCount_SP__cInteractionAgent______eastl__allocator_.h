#pragma once
namespace EA { class AutoRefCount_SP__cInteractionAgent_; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "eastl/VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xefaa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_ *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * begin();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * begin() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * end();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * data();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * data() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * operator[](unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * operator[](unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * at(unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * at(unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * front();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * front() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * back();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void DoInsertValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
        void DoInsertValue(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionAgent_ > * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_ size mismatch vs pre-release PDB");
}
