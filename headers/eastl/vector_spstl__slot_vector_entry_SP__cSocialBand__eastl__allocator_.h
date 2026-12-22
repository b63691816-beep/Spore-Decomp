#pragma once
namespace SP { class cSocialBand; }
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x212f5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_(unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_ *);
        void assign(unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *);
        const spstl::slot_vector_entry<SP::cSocialBand> * begin() const;
        spstl::slot_vector_entry<SP::cSocialBand> * begin();
        const spstl::slot_vector_entry<SP::cSocialBand> * end() const;
        spstl::slot_vector_entry<SP::cSocialBand> * end();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cSocialBand> const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cSocialBand> *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cSocialBand> const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cSocialBand> *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::slot_vector_entry<SP::cSocialBand> * data() const;
        spstl::slot_vector_entry<SP::cSocialBand> * data();
        const spstl::slot_vector_entry<SP::cSocialBand> * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cSocialBand> * operator[](unsigned int);
        const spstl::slot_vector_entry<SP::cSocialBand> * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cSocialBand> * at(unsigned int);
        const spstl::slot_vector_entry<SP::cSocialBand> * front() const;
        spstl::slot_vector_entry<SP::cSocialBand> * front();
        const spstl::slot_vector_entry<SP::cSocialBand> * back() const;
        spstl::slot_vector_entry<SP::cSocialBand> * back();
        void push_back();
        void push_back(const spstl::slot_vector_entry<SP::cSocialBand> *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cSocialBand> *, unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *);
        spstl::slot_vector_entry<SP::cSocialBand> * insert(spstl::slot_vector_entry<SP::cSocialBand> *, const spstl::slot_vector_entry<SP::cSocialBand> *);
        spstl::slot_vector_entry<SP::cSocialBand> * erase(spstl::slot_vector_entry<SP::cSocialBand> *, spstl::slot_vector_entry<SP::cSocialBand> *);
        spstl::slot_vector_entry<SP::cSocialBand> * erase(spstl::slot_vector_entry<SP::cSocialBand> *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::slot_vector_entry<SP::cSocialBand> *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cSocialBand> *, spstl::slot_vector_entry<SP::cSocialBand> *);
        void DoAssignValues(unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cSocialBand> *, unsigned int, const spstl::slot_vector_entry<SP::cSocialBand> *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cSocialBand> *, const spstl::slot_vector_entry<SP::cSocialBand> *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cSocialBand__eastl__allocator_ size mismatch vs pre-release PDB");
}
