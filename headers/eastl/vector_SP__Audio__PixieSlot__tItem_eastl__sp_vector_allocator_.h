#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "eastl/vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_.h"
#include "SP/Audio/PixieSlot_tItem.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bfdf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_(const eastl::vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_ *);
        vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_(unsigned int, const SP::Audio::PixieSlot_tItem *, const eastl::sp_vector_allocator *);
        vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Audio::PixieSlot_tItem *);
        const SP::Audio::PixieSlot_tItem * begin() const;
        SP::Audio::PixieSlot_tItem * begin();
        const SP::Audio::PixieSlot_tItem * end() const;
        SP::Audio::PixieSlot_tItem * end();
        eastl::reverse_iterator<SP::Audio::PixieSlot_tItem const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::PixieSlot_tItem *> rbegin();
        eastl::reverse_iterator<SP::Audio::PixieSlot_tItem const *> rend() const;
        eastl::reverse_iterator<SP::Audio::PixieSlot_tItem *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::PixieSlot_tItem *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::PixieSlot_tItem * data() const;
        SP::Audio::PixieSlot_tItem * data();
        const SP::Audio::PixieSlot_tItem * operator[](unsigned int) const;
        SP::Audio::PixieSlot_tItem * operator[](unsigned int);
        const SP::Audio::PixieSlot_tItem * at(unsigned int) const;
        SP::Audio::PixieSlot_tItem * at(unsigned int);
        const SP::Audio::PixieSlot_tItem * front() const;
        SP::Audio::PixieSlot_tItem * front();
        const SP::Audio::PixieSlot_tItem * back() const;
        SP::Audio::PixieSlot_tItem * back();
        void push_back();
        void push_back(const SP::Audio::PixieSlot_tItem *);
        void pop_back();
        void insert(SP::Audio::PixieSlot_tItem *, unsigned int, const SP::Audio::PixieSlot_tItem *);
        SP::Audio::PixieSlot_tItem * insert(SP::Audio::PixieSlot_tItem *, const SP::Audio::PixieSlot_tItem *);
        SP::Audio::PixieSlot_tItem * erase(SP::Audio::PixieSlot_tItem *, SP::Audio::PixieSlot_tItem *);
        SP::Audio::PixieSlot_tItem * erase(SP::Audio::PixieSlot_tItem *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::PixieSlot_tItem *);
    protected:
        void DoDestroyValues(SP::Audio::PixieSlot_tItem *, SP::Audio::PixieSlot_tItem *);
        void DoAssignValues(unsigned int, const SP::Audio::PixieSlot_tItem *);
        void DoInsertValues(SP::Audio::PixieSlot_tItem *, unsigned int, const SP::Audio::PixieSlot_tItem *);
        void DoInsertValue(SP::Audio::PixieSlot_tItem *, const SP::Audio::PixieSlot_tItem *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Audio__PixieSlot__tItem_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
