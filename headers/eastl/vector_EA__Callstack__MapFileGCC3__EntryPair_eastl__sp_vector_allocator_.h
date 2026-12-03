#pragma once
#include "EA/Callstack/MapFileGCC3_EntryPair.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53dfe, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_(const eastl::vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_ *);
        vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_(unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *, const eastl::sp_vector_allocator *);
        vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *);
        const EA::Callstack::MapFileGCC3_EntryPair * begin() const;
        EA::Callstack::MapFileGCC3_EntryPair * begin();
        const EA::Callstack::MapFileGCC3_EntryPair * end() const;
        EA::Callstack::MapFileGCC3_EntryPair * end();
        eastl::reverse_iterator<EA::Callstack::MapFileGCC3_EntryPair const *> rbegin() const;
        eastl::reverse_iterator<EA::Callstack::MapFileGCC3_EntryPair *> rbegin();
        eastl::reverse_iterator<EA::Callstack::MapFileGCC3_EntryPair const *> rend() const;
        eastl::reverse_iterator<EA::Callstack::MapFileGCC3_EntryPair *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Callstack::MapFileGCC3_EntryPair * data() const;
        EA::Callstack::MapFileGCC3_EntryPair * data();
        const EA::Callstack::MapFileGCC3_EntryPair * operator[](unsigned int) const;
        EA::Callstack::MapFileGCC3_EntryPair * operator[](unsigned int);
        const EA::Callstack::MapFileGCC3_EntryPair * at(unsigned int) const;
        EA::Callstack::MapFileGCC3_EntryPair * at(unsigned int);
        const EA::Callstack::MapFileGCC3_EntryPair * front() const;
        EA::Callstack::MapFileGCC3_EntryPair * front();
        const EA::Callstack::MapFileGCC3_EntryPair * back() const;
        EA::Callstack::MapFileGCC3_EntryPair * back();
        void push_back();
        void push_back(const EA::Callstack::MapFileGCC3_EntryPair *);
        void pop_back();
        void insert(EA::Callstack::MapFileGCC3_EntryPair *, unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *);
        EA::Callstack::MapFileGCC3_EntryPair * insert(EA::Callstack::MapFileGCC3_EntryPair *, const EA::Callstack::MapFileGCC3_EntryPair *);
        EA::Callstack::MapFileGCC3_EntryPair * erase(EA::Callstack::MapFileGCC3_EntryPair *, EA::Callstack::MapFileGCC3_EntryPair *);
        EA::Callstack::MapFileGCC3_EntryPair * erase(EA::Callstack::MapFileGCC3_EntryPair *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Callstack::MapFileGCC3_EntryPair *);
    protected:
        void DoDestroyValues(EA::Callstack::MapFileGCC3_EntryPair *, EA::Callstack::MapFileGCC3_EntryPair *);
        void DoAssignValues(unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *);
        void DoInsertValues(EA::Callstack::MapFileGCC3_EntryPair *, unsigned int, const EA::Callstack::MapFileGCC3_EntryPair *);
        void DoInsertValue(EA::Callstack::MapFileGCC3_EntryPair *, const EA::Callstack::MapFileGCC3_EntryPair *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Callstack__MapFileGCC3__EntryPair_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
