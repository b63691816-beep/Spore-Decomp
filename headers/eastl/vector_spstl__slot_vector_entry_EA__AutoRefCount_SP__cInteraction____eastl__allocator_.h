#pragma once
namespace EA { class AutoRefCount_SP__cInteraction_; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "eastl/VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2045e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_(unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_ *);
        void assign(unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * begin() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * begin();
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * end() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * end();
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * data() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * data();
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * operator[](unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * operator[](unsigned int);
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * at(unsigned int) const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * at(unsigned int);
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * front() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * front();
        const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * back() const;
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * back();
        void push_back();
        void push_back(const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void pop_back();
        void insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * insert(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > * erase(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void DoAssignValues(unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void DoInsertValues(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, unsigned int, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
        void DoInsertValue(spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *, const spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteraction_ > *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteraction____eastl__allocator_ size mismatch vs pre-release PDB");
}
