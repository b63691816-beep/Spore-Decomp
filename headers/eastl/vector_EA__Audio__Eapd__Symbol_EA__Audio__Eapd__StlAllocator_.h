#pragma once
namespace EA { namespace Audio { namespace Eapd { class StlAllocator; }}}
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
#include "eastl/VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c874, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ : public eastl::VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_
    {
    public:
        vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(const eastl::vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ *);
        vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(unsigned int, const EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::StlAllocator *);
        vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(unsigned int, const EA::Audio::Eapd::StlAllocator *);
        vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(const EA::Audio::Eapd::StlAllocator *);
        ~vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_();
        void swap(eastl::vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ *);
        void assign(unsigned int, const EA::Audio::Eapd::Symbol *);
        const EA::Audio::Eapd::Symbol * begin() const;
        EA::Audio::Eapd::Symbol * begin();
        const EA::Audio::Eapd::Symbol * end() const;
        EA::Audio::Eapd::Symbol * end();
        eastl::reverse_iterator<EA::Audio::Eapd::Symbol const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::Eapd::Symbol *> rbegin();
        eastl::reverse_iterator<EA::Audio::Eapd::Symbol const *> rend() const;
        eastl::reverse_iterator<EA::Audio::Eapd::Symbol *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::Eapd::Symbol *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::Eapd::Symbol * data() const;
        EA::Audio::Eapd::Symbol * data();
        const EA::Audio::Eapd::Symbol * operator[](unsigned int) const;
        EA::Audio::Eapd::Symbol * operator[](unsigned int);
        const EA::Audio::Eapd::Symbol * at(unsigned int) const;
        EA::Audio::Eapd::Symbol * at(unsigned int);
        const EA::Audio::Eapd::Symbol * front() const;
        EA::Audio::Eapd::Symbol * front();
        const EA::Audio::Eapd::Symbol * back() const;
        EA::Audio::Eapd::Symbol * back();
        void push_back();
        void push_back(const EA::Audio::Eapd::Symbol *);
        void pop_back();
        void insert(EA::Audio::Eapd::Symbol *, unsigned int, const EA::Audio::Eapd::Symbol *);
        EA::Audio::Eapd::Symbol * insert(EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::Symbol *);
        EA::Audio::Eapd::Symbol * erase(EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::Symbol *);
        EA::Audio::Eapd::Symbol * erase(EA::Audio::Eapd::Symbol *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::Eapd::Symbol *);
    protected:
        void DoDestroyValues(EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::Symbol *);
        void DoAssignValues(unsigned int, const EA::Audio::Eapd::Symbol *);
        void DoInsertValues(EA::Audio::Eapd::Symbol *, unsigned int, const EA::Audio::Eapd::Symbol *);
        void DoInsertValue(EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::Symbol *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_) == 0x18, "eastl::vector_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ size mismatch vs pre-release PDB");
}
