#pragma once
namespace SP { class cVolumeBoxCorner; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cdd3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_(const eastl::vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ *);
        vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_(unsigned int, const SP::cVolumeBoxCorner *, const eastl::sp_vector_allocator *);
        vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cVolumeBoxCorner *);
        const SP::cVolumeBoxCorner * begin() const;
        SP::cVolumeBoxCorner * begin();
        const SP::cVolumeBoxCorner * end() const;
        SP::cVolumeBoxCorner * end();
        eastl::reverse_iterator<SP::cVolumeBoxCorner const *> rbegin() const;
        eastl::reverse_iterator<SP::cVolumeBoxCorner *> rbegin();
        eastl::reverse_iterator<SP::cVolumeBoxCorner const *> rend() const;
        eastl::reverse_iterator<SP::cVolumeBoxCorner *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVolumeBoxCorner *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cVolumeBoxCorner * data() const;
        SP::cVolumeBoxCorner * data();
        const SP::cVolumeBoxCorner * operator[](unsigned int) const;
        SP::cVolumeBoxCorner * operator[](unsigned int);
        const SP::cVolumeBoxCorner * at(unsigned int) const;
        SP::cVolumeBoxCorner * at(unsigned int);
        const SP::cVolumeBoxCorner * front() const;
        SP::cVolumeBoxCorner * front();
        const SP::cVolumeBoxCorner * back() const;
        SP::cVolumeBoxCorner * back();
        void push_back();
        void push_back(const SP::cVolumeBoxCorner *);
        void pop_back();
        void insert(SP::cVolumeBoxCorner *, unsigned int, const SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner * insert(SP::cVolumeBoxCorner *, const SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner * erase(SP::cVolumeBoxCorner *, SP::cVolumeBoxCorner *);
        SP::cVolumeBoxCorner * erase(SP::cVolumeBoxCorner *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cVolumeBoxCorner *);
    protected:
        void DoDestroyValues(SP::cVolumeBoxCorner *, SP::cVolumeBoxCorner *);
        void DoAssignValues(unsigned int, const SP::cVolumeBoxCorner *);
        void DoInsertValues(SP::cVolumeBoxCorner *, unsigned int, const SP::cVolumeBoxCorner *);
        void DoInsertValue(SP::cVolumeBoxCorner *, const SP::cVolumeBoxCorner *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cVolumeBoxCorner_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
