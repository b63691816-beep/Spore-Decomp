#pragma once
namespace EA { class AutoRefCount_SP__cInteractionTarget_; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__cInteractionTarget_.h"
#include "eastl/VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xef6e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_ *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * begin();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * begin() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * end();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * data();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * data() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * operator[](unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * operator[](unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * at(unsigned int);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * at(unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * front();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * front() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * back();
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void DoInsertValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, unsigned int, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
        void DoInsertValue(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ > * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionTarget______eastl__allocator_ size mismatch vs pre-release PDB");
}
