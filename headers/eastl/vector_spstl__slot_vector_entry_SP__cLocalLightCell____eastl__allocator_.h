#pragma once
namespace SP { class cLocalLightCell; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46c78, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * begin();
        spstl::slot_vector_entry<SP::cLocalLightCell> * * begin() const;
        spstl::slot_vector_entry<SP::cLocalLightCell> * * end();
        spstl::slot_vector_entry<SP::cLocalLightCell> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightCell> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightCell> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightCell> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightCell> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * data();
        spstl::slot_vector_entry<SP::cLocalLightCell> * * data() const;
        spstl::slot_vector_entry<SP::cLocalLightCell> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightCell> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightCell> * * front();
        spstl::slot_vector_entry<SP::cLocalLightCell> * * front() const;
        spstl::slot_vector_entry<SP::cLocalLightCell> * * back();
        spstl::slot_vector_entry<SP::cLocalLightCell> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cLocalLightCell> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * insert(spstl::slot_vector_entry<SP::cLocalLightCell> * *, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * erase(spstl::slot_vector_entry<SP::cLocalLightCell> * *, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        spstl::slot_vector_entry<SP::cLocalLightCell> * * erase(spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cLocalLightCell> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cLocalLightCell> * *, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cLocalLightCell> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cLocalLightCell> * *, spstl::slot_vector_entry<SP::cLocalLightCell> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cLocalLightCell____eastl__allocator_ size mismatch vs pre-release PDB");
}
