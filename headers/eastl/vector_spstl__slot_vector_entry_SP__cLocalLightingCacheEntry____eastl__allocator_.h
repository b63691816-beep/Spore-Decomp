#pragma once
namespace SP { class cLocalLightingCacheEntry; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46c3c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * begin();
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * begin() const;
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * end();
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * data();
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * data() const;
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * front();
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * front() const;
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * back();
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * insert(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * erase(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * * erase(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, unsigned int, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cLocalLightingCacheEntry> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cLocalLightingCacheEntry____eastl__allocator_ size mismatch vs pre-release PDB");
}
