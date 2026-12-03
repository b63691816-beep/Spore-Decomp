#pragma once
namespace EA { namespace Audio { class tInstrumentZone; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5aeb2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_(const eastl::vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_ *);
        vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_(unsigned int, const EA::Audio::tInstrumentZone *, const eastl::sp_vector_allocator *);
        vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Audio::tInstrumentZone *);
        const EA::Audio::tInstrumentZone * begin() const;
        EA::Audio::tInstrumentZone * begin();
        const EA::Audio::tInstrumentZone * end() const;
        EA::Audio::tInstrumentZone * end();
        eastl::reverse_iterator<EA::Audio::tInstrumentZone const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::tInstrumentZone *> rbegin();
        eastl::reverse_iterator<EA::Audio::tInstrumentZone const *> rend() const;
        eastl::reverse_iterator<EA::Audio::tInstrumentZone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Audio::tInstrumentZone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Audio::tInstrumentZone * data() const;
        EA::Audio::tInstrumentZone * data();
        const EA::Audio::tInstrumentZone * operator[](unsigned int) const;
        EA::Audio::tInstrumentZone * operator[](unsigned int);
        const EA::Audio::tInstrumentZone * at(unsigned int) const;
        EA::Audio::tInstrumentZone * at(unsigned int);
        const EA::Audio::tInstrumentZone * front() const;
        EA::Audio::tInstrumentZone * front();
        const EA::Audio::tInstrumentZone * back() const;
        EA::Audio::tInstrumentZone * back();
        void push_back();
        void push_back(const EA::Audio::tInstrumentZone *);
        void pop_back();
        void insert(EA::Audio::tInstrumentZone *, unsigned int, const EA::Audio::tInstrumentZone *);
        EA::Audio::tInstrumentZone * insert(EA::Audio::tInstrumentZone *, const EA::Audio::tInstrumentZone *);
        EA::Audio::tInstrumentZone * erase(EA::Audio::tInstrumentZone *, EA::Audio::tInstrumentZone *);
        EA::Audio::tInstrumentZone * erase(EA::Audio::tInstrumentZone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Audio::tInstrumentZone *);
    protected:
        void DoDestroyValues(EA::Audio::tInstrumentZone *, EA::Audio::tInstrumentZone *);
        void DoAssignValues(unsigned int, const EA::Audio::tInstrumentZone *);
        void DoInsertValues(EA::Audio::tInstrumentZone *, unsigned int, const EA::Audio::tInstrumentZone *);
        void DoInsertValue(EA::Audio::tInstrumentZone *, const EA::Audio::tInstrumentZone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
