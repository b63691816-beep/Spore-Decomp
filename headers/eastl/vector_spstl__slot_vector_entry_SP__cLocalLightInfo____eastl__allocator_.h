#pragma once
namespace SP { class cLocalLightInfo; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46bc4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * begin();
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * begin() const;
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * end();
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightInfo> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightInfo> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightInfo> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightInfo> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * data();
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * data() const;
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * front();
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * front() const;
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * back();
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * insert(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * erase(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        spstl::slot_vector_entry<SP::cLocalLightInfo> * * erase(spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cLocalLightInfo> * *, spstl::slot_vector_entry<SP::cLocalLightInfo> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cLocalLightInfo____eastl__allocator_ size mismatch vs pre-release PDB");
}
