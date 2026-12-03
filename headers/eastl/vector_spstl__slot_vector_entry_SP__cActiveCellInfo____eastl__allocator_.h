#pragma once
namespace SP { class cActiveCellInfo; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57b5a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * begin();
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * begin() const;
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * end();
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cActiveCellInfo> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cActiveCellInfo> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cActiveCellInfo> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cActiveCellInfo> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * data();
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * data() const;
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * front();
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * front() const;
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * back();
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * insert(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * erase(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        spstl::slot_vector_entry<SP::cActiveCellInfo> * * erase(spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cActiveCellInfo> * *, spstl::slot_vector_entry<SP::cActiveCellInfo> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cActiveCellInfo____eastl__allocator_ size mismatch vs pre-release PDB");
}
