#pragma once
namespace SP { namespace Audio { class PixieSlot; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Audio__PixieSlot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bf65, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Audio__PixieSlot_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_(const eastl::vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_ *);
        vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_(unsigned int, const SP::Audio::PixieSlot *, const eastl::sp_vector_allocator *);
        vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Audio::PixieSlot *);
        const SP::Audio::PixieSlot * begin() const;
        SP::Audio::PixieSlot * begin();
        const SP::Audio::PixieSlot * end() const;
        SP::Audio::PixieSlot * end();
        eastl::reverse_iterator<SP::Audio::PixieSlot const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::PixieSlot *> rbegin();
        eastl::reverse_iterator<SP::Audio::PixieSlot const *> rend() const;
        eastl::reverse_iterator<SP::Audio::PixieSlot *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::PixieSlot *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::PixieSlot * data() const;
        SP::Audio::PixieSlot * data();
        const SP::Audio::PixieSlot * operator[](unsigned int) const;
        SP::Audio::PixieSlot * operator[](unsigned int);
        const SP::Audio::PixieSlot * at(unsigned int) const;
        SP::Audio::PixieSlot * at(unsigned int);
        const SP::Audio::PixieSlot * front() const;
        SP::Audio::PixieSlot * front();
        const SP::Audio::PixieSlot * back() const;
        SP::Audio::PixieSlot * back();
        void push_back();
        void push_back(const SP::Audio::PixieSlot *);
        void pop_back();
        void insert(SP::Audio::PixieSlot *, unsigned int, const SP::Audio::PixieSlot *);
        SP::Audio::PixieSlot * insert(SP::Audio::PixieSlot *, const SP::Audio::PixieSlot *);
        SP::Audio::PixieSlot * erase(SP::Audio::PixieSlot *, SP::Audio::PixieSlot *);
        SP::Audio::PixieSlot * erase(SP::Audio::PixieSlot *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::PixieSlot *);
    protected:
        void DoDestroyValues(SP::Audio::PixieSlot *, SP::Audio::PixieSlot *);
        void DoAssignValues(unsigned int, const SP::Audio::PixieSlot *);
        void DoInsertValues(SP::Audio::PixieSlot *, unsigned int, const SP::Audio::PixieSlot *);
        void DoInsertValue(SP::Audio::PixieSlot *, const SP::Audio::PixieSlot *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Audio__PixieSlot_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
