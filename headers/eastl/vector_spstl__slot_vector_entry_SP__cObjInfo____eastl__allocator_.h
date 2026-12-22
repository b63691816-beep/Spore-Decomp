#pragma once
namespace SP { class cObjInfo; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b31d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *);
        spstl::slot_vector_entry<SP::cObjInfo> * * begin();
        spstl::slot_vector_entry<SP::cObjInfo> * * begin() const;
        spstl::slot_vector_entry<SP::cObjInfo> * * end();
        spstl::slot_vector_entry<SP::cObjInfo> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cObjInfo> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cObjInfo> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cObjInfo> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cObjInfo> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cObjInfo> * * data();
        spstl::slot_vector_entry<SP::cObjInfo> * * data() const;
        spstl::slot_vector_entry<SP::cObjInfo> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cObjInfo> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cObjInfo> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cObjInfo> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cObjInfo> * * front();
        spstl::slot_vector_entry<SP::cObjInfo> * * front() const;
        spstl::slot_vector_entry<SP::cObjInfo> * * back();
        spstl::slot_vector_entry<SP::cObjInfo> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cObjInfo> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cObjInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *);
        spstl::slot_vector_entry<SP::cObjInfo> * * insert(spstl::slot_vector_entry<SP::cObjInfo> * *, spstl::slot_vector_entry<SP::cObjInfo> * *);
        spstl::slot_vector_entry<SP::cObjInfo> * * erase(spstl::slot_vector_entry<SP::cObjInfo> * *, spstl::slot_vector_entry<SP::cObjInfo> * *);
        spstl::slot_vector_entry<SP::cObjInfo> * * erase(spstl::slot_vector_entry<SP::cObjInfo> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cObjInfo> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cObjInfo> * *, spstl::slot_vector_entry<SP::cObjInfo> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cObjInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cObjInfo> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cObjInfo> * *, spstl::slot_vector_entry<SP::cObjInfo> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_ size mismatch vs pre-release PDB");
}
