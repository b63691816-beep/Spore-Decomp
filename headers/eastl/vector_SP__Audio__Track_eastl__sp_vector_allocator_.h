#pragma once
namespace SP { namespace Audio { class Track; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Audio__Track_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c18b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__Track_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Audio__Track_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Audio__Track_eastl__sp_vector_allocator_(const eastl::vector_SP__Audio__Track_eastl__sp_vector_allocator_ *);
        vector_SP__Audio__Track_eastl__sp_vector_allocator_(unsigned int, const SP::Audio::Track *, const eastl::sp_vector_allocator *);
        vector_SP__Audio__Track_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Audio__Track_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Audio__Track_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Audio__Track_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Audio::Track *);
        const SP::Audio::Track * begin() const;
        SP::Audio::Track * begin();
        const SP::Audio::Track * end() const;
        SP::Audio::Track * end();
        eastl::reverse_iterator<SP::Audio::Track const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::Track *> rbegin();
        eastl::reverse_iterator<SP::Audio::Track const *> rend() const;
        eastl::reverse_iterator<SP::Audio::Track *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::Track *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::Track * data() const;
        SP::Audio::Track * data();
        const SP::Audio::Track * operator[](unsigned int) const;
        SP::Audio::Track * operator[](unsigned int);
        const SP::Audio::Track * at(unsigned int) const;
        SP::Audio::Track * at(unsigned int);
        const SP::Audio::Track * front() const;
        SP::Audio::Track * front();
        const SP::Audio::Track * back() const;
        SP::Audio::Track * back();
        void push_back();
        void push_back(const SP::Audio::Track *);
        void pop_back();
        void insert(SP::Audio::Track *, unsigned int, const SP::Audio::Track *);
        SP::Audio::Track * insert(SP::Audio::Track *, const SP::Audio::Track *);
        SP::Audio::Track * erase(SP::Audio::Track *, SP::Audio::Track *);
        SP::Audio::Track * erase(SP::Audio::Track *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::Track *);
    protected:
        void DoDestroyValues(SP::Audio::Track *, SP::Audio::Track *);
        void DoAssignValues(unsigned int, const SP::Audio::Track *);
        void DoInsertValues(SP::Audio::Track *, unsigned int, const SP::Audio::Track *);
        void DoInsertValue(SP::Audio::Track *, const SP::Audio::Track *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__Track_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Audio__Track_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
