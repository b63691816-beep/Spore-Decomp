#pragma once
#include "EA/Callstack/MapFileMSVC_Group.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53e98, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_(const eastl::vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_ *);
        vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_(unsigned int, const EA::Callstack::MapFileMSVC_Group *, const eastl::sp_vector_allocator *);
        vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Callstack::MapFileMSVC_Group *);
        const EA::Callstack::MapFileMSVC_Group * begin() const;
        EA::Callstack::MapFileMSVC_Group * begin();
        const EA::Callstack::MapFileMSVC_Group * end() const;
        EA::Callstack::MapFileMSVC_Group * end();
        eastl::reverse_iterator<EA::Callstack::MapFileMSVC_Group const *> rbegin() const;
        eastl::reverse_iterator<EA::Callstack::MapFileMSVC_Group *> rbegin();
        eastl::reverse_iterator<EA::Callstack::MapFileMSVC_Group const *> rend() const;
        eastl::reverse_iterator<EA::Callstack::MapFileMSVC_Group *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Callstack::MapFileMSVC_Group *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Callstack::MapFileMSVC_Group * data() const;
        EA::Callstack::MapFileMSVC_Group * data();
        const EA::Callstack::MapFileMSVC_Group * operator[](unsigned int) const;
        EA::Callstack::MapFileMSVC_Group * operator[](unsigned int);
        const EA::Callstack::MapFileMSVC_Group * at(unsigned int) const;
        EA::Callstack::MapFileMSVC_Group * at(unsigned int);
        const EA::Callstack::MapFileMSVC_Group * front() const;
        EA::Callstack::MapFileMSVC_Group * front();
        const EA::Callstack::MapFileMSVC_Group * back() const;
        EA::Callstack::MapFileMSVC_Group * back();
        void push_back();
        void push_back(const EA::Callstack::MapFileMSVC_Group *);
        void pop_back();
        void insert(EA::Callstack::MapFileMSVC_Group *, unsigned int, const EA::Callstack::MapFileMSVC_Group *);
        EA::Callstack::MapFileMSVC_Group * insert(EA::Callstack::MapFileMSVC_Group *, const EA::Callstack::MapFileMSVC_Group *);
        EA::Callstack::MapFileMSVC_Group * erase(EA::Callstack::MapFileMSVC_Group *, EA::Callstack::MapFileMSVC_Group *);
        EA::Callstack::MapFileMSVC_Group * erase(EA::Callstack::MapFileMSVC_Group *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Callstack::MapFileMSVC_Group *);
    protected:
        void DoDestroyValues(EA::Callstack::MapFileMSVC_Group *, EA::Callstack::MapFileMSVC_Group *);
        void DoAssignValues(unsigned int, const EA::Callstack::MapFileMSVC_Group *);
        void DoInsertValues(EA::Callstack::MapFileMSVC_Group *, unsigned int, const EA::Callstack::MapFileMSVC_Group *);
        void DoInsertValue(EA::Callstack::MapFileMSVC_Group *, const EA::Callstack::MapFileMSVC_Group *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
