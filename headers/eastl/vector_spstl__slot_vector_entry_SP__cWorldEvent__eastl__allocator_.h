#pragma once
namespace SP { class cWorldEvent; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b375, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_(unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_ *);
        void assign(unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        const spstl::slot_vector_entry<SP::cWorldEvent> * begin() const;
        spstl::slot_vector_entry<SP::cWorldEvent> * begin();
        const spstl::slot_vector_entry<SP::cWorldEvent> * end() const;
        spstl::slot_vector_entry<SP::cWorldEvent> * end();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cWorldEvent> const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cWorldEvent> *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cWorldEvent> const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cWorldEvent> *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::slot_vector_entry<SP::cWorldEvent> * data() const;
        spstl::slot_vector_entry<SP::cWorldEvent> * data();
        const spstl::slot_vector_entry<SP::cWorldEvent> * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cWorldEvent> * operator[](unsigned int);
        const spstl::slot_vector_entry<SP::cWorldEvent> * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cWorldEvent> * at(unsigned int);
        const spstl::slot_vector_entry<SP::cWorldEvent> * front() const;
        spstl::slot_vector_entry<SP::cWorldEvent> * front();
        const spstl::slot_vector_entry<SP::cWorldEvent> * back() const;
        spstl::slot_vector_entry<SP::cWorldEvent> * back();
        void push_back();
        void push_back(const spstl::slot_vector_entry<SP::cWorldEvent> *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cWorldEvent> *, unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        spstl::slot_vector_entry<SP::cWorldEvent> * insert(spstl::slot_vector_entry<SP::cWorldEvent> *, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        spstl::slot_vector_entry<SP::cWorldEvent> * erase(spstl::slot_vector_entry<SP::cWorldEvent> *, spstl::slot_vector_entry<SP::cWorldEvent> *);
        spstl::slot_vector_entry<SP::cWorldEvent> * erase(spstl::slot_vector_entry<SP::cWorldEvent> *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::slot_vector_entry<SP::cWorldEvent> *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cWorldEvent> *, spstl::slot_vector_entry<SP::cWorldEvent> *);
        void DoAssignValues(unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cWorldEvent> *, unsigned int, const spstl::slot_vector_entry<SP::cWorldEvent> *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cWorldEvent> *, const spstl::slot_vector_entry<SP::cWorldEvent> *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cWorldEvent__eastl__allocator_ size mismatch vs pre-release PDB");
}
