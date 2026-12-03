#pragma once
namespace SP { class cDistributeFruitTreeLink; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a612, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_(const eastl::vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_ *);
        vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_(unsigned int, const SP::cDistributeFruitTreeLink *, const eastl::sp_vector_allocator *);
        vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cDistributeFruitTreeLink *);
        const SP::cDistributeFruitTreeLink * begin() const;
        SP::cDistributeFruitTreeLink * begin();
        const SP::cDistributeFruitTreeLink * end() const;
        SP::cDistributeFruitTreeLink * end();
        eastl::reverse_iterator<SP::cDistributeFruitTreeLink const *> rbegin() const;
        eastl::reverse_iterator<SP::cDistributeFruitTreeLink *> rbegin();
        eastl::reverse_iterator<SP::cDistributeFruitTreeLink const *> rend() const;
        eastl::reverse_iterator<SP::cDistributeFruitTreeLink *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cDistributeFruitTreeLink *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cDistributeFruitTreeLink * data() const;
        SP::cDistributeFruitTreeLink * data();
        const SP::cDistributeFruitTreeLink * operator[](unsigned int) const;
        SP::cDistributeFruitTreeLink * operator[](unsigned int);
        const SP::cDistributeFruitTreeLink * at(unsigned int) const;
        SP::cDistributeFruitTreeLink * at(unsigned int);
        const SP::cDistributeFruitTreeLink * front() const;
        SP::cDistributeFruitTreeLink * front();
        const SP::cDistributeFruitTreeLink * back() const;
        SP::cDistributeFruitTreeLink * back();
        void push_back();
        void push_back(const SP::cDistributeFruitTreeLink *);
        void pop_back();
        void insert(SP::cDistributeFruitTreeLink *, unsigned int, const SP::cDistributeFruitTreeLink *);
        SP::cDistributeFruitTreeLink * insert(SP::cDistributeFruitTreeLink *, const SP::cDistributeFruitTreeLink *);
        SP::cDistributeFruitTreeLink * erase(SP::cDistributeFruitTreeLink *, SP::cDistributeFruitTreeLink *);
        SP::cDistributeFruitTreeLink * erase(SP::cDistributeFruitTreeLink *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cDistributeFruitTreeLink *);
    protected:
        void DoDestroyValues(SP::cDistributeFruitTreeLink *, SP::cDistributeFruitTreeLink *);
        void DoAssignValues(unsigned int, const SP::cDistributeFruitTreeLink *);
        void DoInsertValues(SP::cDistributeFruitTreeLink *, unsigned int, const SP::cDistributeFruitTreeLink *);
        void DoInsertValue(SP::cDistributeFruitTreeLink *, const SP::cDistributeFruitTreeLink *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cDistributeFruitTreeLink_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
