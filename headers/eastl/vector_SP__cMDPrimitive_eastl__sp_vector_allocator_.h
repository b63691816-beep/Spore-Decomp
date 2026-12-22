#pragma once
namespace SP { class cMDPrimitive; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMDPrimitive_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12702, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMDPrimitive_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMDPrimitive_eastl__sp_vector_allocator_(const eastl::vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ *);
        vector_SP__cMDPrimitive_eastl__sp_vector_allocator_(unsigned int, const SP::cMDPrimitive *, const eastl::sp_vector_allocator *);
        vector_SP__cMDPrimitive_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMDPrimitive_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMDPrimitive_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMDPrimitive *);
        const SP::cMDPrimitive * begin() const;
        SP::cMDPrimitive * begin();
        const SP::cMDPrimitive * end() const;
        SP::cMDPrimitive * end();
        eastl::reverse_iterator<SP::cMDPrimitive const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDPrimitive *> rbegin();
        eastl::reverse_iterator<SP::cMDPrimitive const *> rend() const;
        eastl::reverse_iterator<SP::cMDPrimitive *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDPrimitive *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDPrimitive * data() const;
        SP::cMDPrimitive * data();
        const SP::cMDPrimitive * operator[](unsigned int) const;
        SP::cMDPrimitive * operator[](unsigned int);
        const SP::cMDPrimitive * at(unsigned int) const;
        SP::cMDPrimitive * at(unsigned int);
        const SP::cMDPrimitive * front() const;
        SP::cMDPrimitive * front();
        const SP::cMDPrimitive * back() const;
        SP::cMDPrimitive * back();
        void push_back();
        void push_back(const SP::cMDPrimitive *);
        void pop_back();
        void insert(SP::cMDPrimitive *, unsigned int, const SP::cMDPrimitive *);
        SP::cMDPrimitive * insert(SP::cMDPrimitive *, const SP::cMDPrimitive *);
        SP::cMDPrimitive * erase(SP::cMDPrimitive *, SP::cMDPrimitive *);
        SP::cMDPrimitive * erase(SP::cMDPrimitive *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDPrimitive *);
    protected:
        void DoDestroyValues(SP::cMDPrimitive *, SP::cMDPrimitive *);
        void DoAssignValues(unsigned int, const SP::cMDPrimitive *);
        void DoInsertValues(SP::cMDPrimitive *, unsigned int, const SP::cMDPrimitive *);
        void DoInsertValue(SP::cMDPrimitive *, const SP::cMDPrimitive *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDPrimitive_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMDPrimitive_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
