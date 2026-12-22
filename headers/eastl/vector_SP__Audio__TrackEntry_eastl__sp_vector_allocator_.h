#pragma once
namespace SP { namespace Audio { class TrackEntry; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Audio__TrackEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c137, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Audio__TrackEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ *);
        vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_(unsigned int, const SP::Audio::TrackEntry *, const eastl::sp_vector_allocator *);
        vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Audio::TrackEntry *);
        const SP::Audio::TrackEntry * begin() const;
        SP::Audio::TrackEntry * begin();
        const SP::Audio::TrackEntry * end() const;
        SP::Audio::TrackEntry * end();
        eastl::reverse_iterator<SP::Audio::TrackEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::TrackEntry *> rbegin();
        eastl::reverse_iterator<SP::Audio::TrackEntry const *> rend() const;
        eastl::reverse_iterator<SP::Audio::TrackEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::TrackEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::TrackEntry * data() const;
        SP::Audio::TrackEntry * data();
        const SP::Audio::TrackEntry * operator[](unsigned int) const;
        SP::Audio::TrackEntry * operator[](unsigned int);
        const SP::Audio::TrackEntry * at(unsigned int) const;
        SP::Audio::TrackEntry * at(unsigned int);
        const SP::Audio::TrackEntry * front() const;
        SP::Audio::TrackEntry * front();
        const SP::Audio::TrackEntry * back() const;
        SP::Audio::TrackEntry * back();
        void push_back();
        void push_back(const SP::Audio::TrackEntry *);
        void pop_back();
        void insert(SP::Audio::TrackEntry *, unsigned int, const SP::Audio::TrackEntry *);
        SP::Audio::TrackEntry * insert(SP::Audio::TrackEntry *, const SP::Audio::TrackEntry *);
        SP::Audio::TrackEntry * erase(SP::Audio::TrackEntry *, SP::Audio::TrackEntry *);
        SP::Audio::TrackEntry * erase(SP::Audio::TrackEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::TrackEntry *);
    protected:
        void DoDestroyValues(SP::Audio::TrackEntry *, SP::Audio::TrackEntry *);
        void DoAssignValues(unsigned int, const SP::Audio::TrackEntry *);
        void DoInsertValues(SP::Audio::TrackEntry *, unsigned int, const SP::Audio::TrackEntry *);
        void DoInsertValue(SP::Audio::TrackEntry *, const SP::Audio::TrackEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Audio__TrackEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
