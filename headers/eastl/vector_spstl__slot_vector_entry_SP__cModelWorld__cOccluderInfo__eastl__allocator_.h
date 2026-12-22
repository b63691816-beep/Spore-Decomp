#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld.h"
namespace eastl { class allocator; }
#include "eastl/VectorBase_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x490fb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_ : public eastl::VectorBase_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_
    {
    public:
        vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_(const eastl::vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_ *);
        vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_(unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_(const eastl::allocator *);
        ~vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_();
        void swap(eastl::vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_ *);
        void assign(unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * begin() const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * begin();
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * end() const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * end();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> const *> rbegin() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *> rbegin();
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> const *> rend() const;
        eastl::reverse_iterator<spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * data() const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * data();
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * operator[](unsigned int) const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * operator[](unsigned int);
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * at(unsigned int) const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * at(unsigned int);
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * front() const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * front();
        const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * back() const;
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * back();
        void push_back();
        void push_back(const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void pop_back();
        void insert(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * insert(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * erase(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> * erase(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
    protected:
        void DoDestroyValues(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void DoAssignValues(unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void DoInsertValues(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, unsigned int, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
        void DoInsertValue(spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *, const spstl::slot_vector_entry<SP::cModelWorld::cOccluderInfo> *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_) == 0x10, "eastl::vector_spstl__slot_vector_entry_SP__cModelWorld__cOccluderInfo__eastl__allocator_ size mismatch vs pre-release PDB");
}
