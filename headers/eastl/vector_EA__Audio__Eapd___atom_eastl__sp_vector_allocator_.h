#pragma once
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c061, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_(const eastl::vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ *);
        vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_(unsigned int, const EA::Audio::Eapd::_atom *, const eastl::sp_vector_allocator *);
        vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Audio::Eapd::_atom *);
        const EA::Audio::Eapd::_atom * begin() const;
        EA::Audio::Eapd::_atom * begin();
        const EA::Audio::Eapd::_atom * end() const;
        EA::Audio::Eapd::_atom * end();
        eastl::reverse_iterator<EA::Audio::Eapd::_atom const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::Eapd::_atom *> rbegin();
        eastl::reverse_iterator<EA::Audio::Eapd::_atom const *> rend() const;
        eastl::reverse_iterator<EA::Audio::Eapd::_atom *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::Eapd::_atom *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::Eapd::_atom * data() const;
        EA::Audio::Eapd::_atom * data();
        const EA::Audio::Eapd::_atom * operator[](unsigned int) const;
        EA::Audio::Eapd::_atom * operator[](unsigned int);
        const EA::Audio::Eapd::_atom * at(unsigned int) const;
        EA::Audio::Eapd::_atom * at(unsigned int);
        const EA::Audio::Eapd::_atom * front() const;
        EA::Audio::Eapd::_atom * front();
        const EA::Audio::Eapd::_atom * back() const;
        EA::Audio::Eapd::_atom * back();
        void push_back();
        void push_back(const EA::Audio::Eapd::_atom *);
        void pop_back();
        void insert(EA::Audio::Eapd::_atom *, unsigned int, const EA::Audio::Eapd::_atom *);
        EA::Audio::Eapd::_atom * insert(EA::Audio::Eapd::_atom *, const EA::Audio::Eapd::_atom *);
        EA::Audio::Eapd::_atom * erase(EA::Audio::Eapd::_atom *, EA::Audio::Eapd::_atom *);
        EA::Audio::Eapd::_atom * erase(EA::Audio::Eapd::_atom *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::Eapd::_atom *);
    protected:
        void DoDestroyValues(EA::Audio::Eapd::_atom *, EA::Audio::Eapd::_atom *);
        void DoAssignValues(unsigned int, const EA::Audio::Eapd::_atom *);
        void DoInsertValues(EA::Audio::Eapd::_atom *, unsigned int, const EA::Audio::Eapd::_atom *);
        void DoInsertValue(EA::Audio::Eapd::_atom *, const EA::Audio::Eapd::_atom *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Audio__Eapd___atom_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
