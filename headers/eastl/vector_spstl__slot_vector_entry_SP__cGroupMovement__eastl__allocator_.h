#pragma once
namespace SP { class cGroupMovement; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x20ff6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_(unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_ *);
        void assign(unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        const spstl::slot_vector_entry<SP::cGroupMovement> * begin() const;
        spstl::slot_vector_entry<SP::cGroupMovement> * begin();
        const spstl::slot_vector_entry<SP::cGroupMovement> * end() const;
        spstl::slot_vector_entry<SP::cGroupMovement> * end();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cGroupMovement> const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cGroupMovement> *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cGroupMovement> const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cGroupMovement> *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::slot_vector_entry<SP::cGroupMovement> * data() const;
        spstl::slot_vector_entry<SP::cGroupMovement> * data();
        const spstl::slot_vector_entry<SP::cGroupMovement> * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cGroupMovement> * operator[](unsigned int);
        const spstl::slot_vector_entry<SP::cGroupMovement> * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cGroupMovement> * at(unsigned int);
        const spstl::slot_vector_entry<SP::cGroupMovement> * front() const;
        spstl::slot_vector_entry<SP::cGroupMovement> * front();
        const spstl::slot_vector_entry<SP::cGroupMovement> * back() const;
        spstl::slot_vector_entry<SP::cGroupMovement> * back();
        void push_back();
        void push_back(const spstl::slot_vector_entry<SP::cGroupMovement> *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cGroupMovement> *, unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        spstl::slot_vector_entry<SP::cGroupMovement> * insert(spstl::slot_vector_entry<SP::cGroupMovement> *, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        spstl::slot_vector_entry<SP::cGroupMovement> * erase(spstl::slot_vector_entry<SP::cGroupMovement> *, spstl::slot_vector_entry<SP::cGroupMovement> *);
        spstl::slot_vector_entry<SP::cGroupMovement> * erase(spstl::slot_vector_entry<SP::cGroupMovement> *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::slot_vector_entry<SP::cGroupMovement> *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cGroupMovement> *, spstl::slot_vector_entry<SP::cGroupMovement> *);
        void DoAssignValues(unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cGroupMovement> *, unsigned int, const spstl::slot_vector_entry<SP::cGroupMovement> *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cGroupMovement> *, const spstl::slot_vector_entry<SP::cGroupMovement> *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cGroupMovement__eastl__allocator_ size mismatch vs pre-release PDB");
}
