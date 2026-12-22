#pragma once
namespace SP { class CircleIntersection; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__CircleIntersection_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bebb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__CircleIntersection_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__CircleIntersection_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__CircleIntersection_eastl__sp_vector_allocator_(const eastl::vector_SP__CircleIntersection_eastl__sp_vector_allocator_ *);
        vector_SP__CircleIntersection_eastl__sp_vector_allocator_(unsigned int, const SP::CircleIntersection *, const eastl::sp_vector_allocator *);
        vector_SP__CircleIntersection_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__CircleIntersection_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__CircleIntersection_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__CircleIntersection_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::CircleIntersection *);
        const SP::CircleIntersection * begin() const;
        SP::CircleIntersection * begin();
        const SP::CircleIntersection * end() const;
        SP::CircleIntersection * end();
        eastl::reverse_iterator<SP::CircleIntersection const *> rbegin() const;
        eastl::reverse_iterator<SP::CircleIntersection *> rbegin();
        eastl::reverse_iterator<SP::CircleIntersection const *> rend() const;
        eastl::reverse_iterator<SP::CircleIntersection *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::CircleIntersection *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::CircleIntersection * data() const;
        SP::CircleIntersection * data();
        const SP::CircleIntersection * operator[](unsigned int) const;
        SP::CircleIntersection * operator[](unsigned int);
        const SP::CircleIntersection * at(unsigned int) const;
        SP::CircleIntersection * at(unsigned int);
        const SP::CircleIntersection * front() const;
        SP::CircleIntersection * front();
        const SP::CircleIntersection * back() const;
        SP::CircleIntersection * back();
        void push_back();
        void push_back(const SP::CircleIntersection *);
        void pop_back();
        void insert(SP::CircleIntersection *, unsigned int, const SP::CircleIntersection *);
        SP::CircleIntersection * insert(SP::CircleIntersection *, const SP::CircleIntersection *);
        SP::CircleIntersection * erase(SP::CircleIntersection *, SP::CircleIntersection *);
        SP::CircleIntersection * erase(SP::CircleIntersection *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::CircleIntersection *);
    protected:
        void DoDestroyValues(SP::CircleIntersection *, SP::CircleIntersection *);
        void DoAssignValues(unsigned int, const SP::CircleIntersection *);
        void DoInsertValues(SP::CircleIntersection *, unsigned int, const SP::CircleIntersection *);
        void DoInsertValue(SP::CircleIntersection *, const SP::CircleIntersection *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__CircleIntersection_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__CircleIntersection_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
