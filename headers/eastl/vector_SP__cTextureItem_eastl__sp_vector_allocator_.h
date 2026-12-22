#pragma once
namespace SP { class cTextureItem; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTextureItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b021, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTextureItem_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTextureItem_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTextureItem_eastl__sp_vector_allocator_(const eastl::vector_SP__cTextureItem_eastl__sp_vector_allocator_ *);
        vector_SP__cTextureItem_eastl__sp_vector_allocator_(unsigned int, const SP::cTextureItem *, const eastl::sp_vector_allocator *);
        vector_SP__cTextureItem_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTextureItem_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTextureItem_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTextureItem_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTextureItem *);
        const SP::cTextureItem * begin() const;
        SP::cTextureItem * begin();
        const SP::cTextureItem * end() const;
        SP::cTextureItem * end();
        eastl::reverse_iterator<SP::cTextureItem const *> rbegin() const;
        eastl::reverse_iterator<SP::cTextureItem *> rbegin();
        eastl::reverse_iterator<SP::cTextureItem const *> rend() const;
        eastl::reverse_iterator<SP::cTextureItem *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTextureItem *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTextureItem * data() const;
        SP::cTextureItem * data();
        const SP::cTextureItem * operator[](unsigned int) const;
        SP::cTextureItem * operator[](unsigned int);
        const SP::cTextureItem * at(unsigned int) const;
        SP::cTextureItem * at(unsigned int);
        const SP::cTextureItem * front() const;
        SP::cTextureItem * front();
        const SP::cTextureItem * back() const;
        SP::cTextureItem * back();
        void push_back();
        void push_back(const SP::cTextureItem *);
        void pop_back();
        void insert(SP::cTextureItem *, unsigned int, const SP::cTextureItem *);
        SP::cTextureItem * insert(SP::cTextureItem *, const SP::cTextureItem *);
        SP::cTextureItem * erase(SP::cTextureItem *, SP::cTextureItem *);
        SP::cTextureItem * erase(SP::cTextureItem *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTextureItem *);
    protected:
        void DoDestroyValues(SP::cTextureItem *, SP::cTextureItem *);
        void DoAssignValues(unsigned int, const SP::cTextureItem *);
        void DoInsertValues(SP::cTextureItem *, unsigned int, const SP::cTextureItem *);
        void DoInsertValue(SP::cTextureItem *, const SP::cTextureItem *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTextureItem_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTextureItem_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
