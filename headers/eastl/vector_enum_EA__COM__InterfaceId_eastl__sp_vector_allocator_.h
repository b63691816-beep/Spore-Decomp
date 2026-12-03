#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { enum InterfaceId; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x111d8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(const eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ *);
        vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(unsigned int, const EA::COM::InterfaceId *, const eastl::sp_vector_allocator *);
        vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::COM::InterfaceId *);
        const EA::COM::InterfaceId * begin() const;
        EA::COM::InterfaceId * begin();
        const EA::COM::InterfaceId * end() const;
        EA::COM::InterfaceId * end();
        eastl::reverse_iterator<enum EA::COM::InterfaceId const *> rbegin() const;
        eastl::reverse_iterator<enum EA::COM::InterfaceId *> rbegin();
        eastl::reverse_iterator<enum EA::COM::InterfaceId const *> rend() const;
        eastl::reverse_iterator<enum EA::COM::InterfaceId *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::COM::InterfaceId *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::COM::InterfaceId * data() const;
        EA::COM::InterfaceId * data();
        const EA::COM::InterfaceId * operator[](unsigned int) const;
        EA::COM::InterfaceId * operator[](unsigned int);
        const EA::COM::InterfaceId * at(unsigned int) const;
        EA::COM::InterfaceId * at(unsigned int);
        const EA::COM::InterfaceId * front() const;
        EA::COM::InterfaceId * front();
        const EA::COM::InterfaceId * back() const;
        EA::COM::InterfaceId * back();
        void push_back();
        void push_back(const EA::COM::InterfaceId *);
        void pop_back();
        void insert(EA::COM::InterfaceId *, unsigned int, const EA::COM::InterfaceId *);
        EA::COM::InterfaceId * insert(EA::COM::InterfaceId *, const EA::COM::InterfaceId *);
        EA::COM::InterfaceId * erase(EA::COM::InterfaceId *, EA::COM::InterfaceId *);
        EA::COM::InterfaceId * erase(EA::COM::InterfaceId *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::COM::InterfaceId *);
    protected:
        void DoDestroyValues(EA::COM::InterfaceId *, EA::COM::InterfaceId *);
        void DoAssignValues(unsigned int, const EA::COM::InterfaceId *);
        void DoInsertValues(EA::COM::InterfaceId *, unsigned int, const EA::COM::InterfaceId *);
        void DoInsertValue(EA::COM::InterfaceId *, const EA::COM::InterfaceId *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
