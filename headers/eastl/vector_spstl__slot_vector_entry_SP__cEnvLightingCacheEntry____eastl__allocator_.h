#pragma once
namespace SP { class cEnvLightingCacheEntry; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46c00, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_(unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_ *);
        void assign(unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * begin();
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * begin() const;
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * end();
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * end() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * data();
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * data() const;
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * operator[](unsigned int);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * at(unsigned int);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * front();
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * front() const;
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * back();
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * back() const;
        void push_back();
        void push_back(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * insert(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * erase(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * * erase(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void DoAssignValues(unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, unsigned int, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *, spstl::slot_vector_entry<SP::cEnvLightingCacheEntry> * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cEnvLightingCacheEntry____eastl__allocator_ size mismatch vs pre-release PDB");
}
