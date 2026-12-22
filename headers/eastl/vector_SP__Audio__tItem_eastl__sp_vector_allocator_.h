#pragma once
namespace SP { namespace Audio { class tItem; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Audio__tItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c0f9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__tItem_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Audio__tItem_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Audio__tItem_eastl__sp_vector_allocator_(const eastl::vector_SP__Audio__tItem_eastl__sp_vector_allocator_ *);
        vector_SP__Audio__tItem_eastl__sp_vector_allocator_(unsigned int, const SP::Audio::tItem *, const eastl::sp_vector_allocator *);
        vector_SP__Audio__tItem_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Audio__tItem_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Audio__tItem_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Audio__tItem_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Audio::tItem *);
        const SP::Audio::tItem * begin() const;
        SP::Audio::tItem * begin();
        const SP::Audio::tItem * end() const;
        SP::Audio::tItem * end();
        eastl::reverse_iterator<SP::Audio::tItem const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::tItem *> rbegin();
        eastl::reverse_iterator<SP::Audio::tItem const *> rend() const;
        eastl::reverse_iterator<SP::Audio::tItem *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::tItem *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::tItem * data() const;
        SP::Audio::tItem * data();
        const SP::Audio::tItem * operator[](unsigned int) const;
        SP::Audio::tItem * operator[](unsigned int);
        const SP::Audio::tItem * at(unsigned int) const;
        SP::Audio::tItem * at(unsigned int);
        const SP::Audio::tItem * front() const;
        SP::Audio::tItem * front();
        const SP::Audio::tItem * back() const;
        SP::Audio::tItem * back();
        void push_back();
        void push_back(const SP::Audio::tItem *);
        void pop_back();
        void insert(SP::Audio::tItem *, unsigned int, const SP::Audio::tItem *);
        SP::Audio::tItem * insert(SP::Audio::tItem *, const SP::Audio::tItem *);
        SP::Audio::tItem * erase(SP::Audio::tItem *, SP::Audio::tItem *);
        SP::Audio::tItem * erase(SP::Audio::tItem *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::tItem *);
    protected:
        void DoDestroyValues(SP::Audio::tItem *, SP::Audio::tItem *);
        void DoAssignValues(unsigned int, const SP::Audio::tItem *);
        void DoInsertValues(SP::Audio::tItem *, unsigned int, const SP::Audio::tItem *);
        void DoInsertValue(SP::Audio::tItem *, const SP::Audio::tItem *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__tItem_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Audio__tItem_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
