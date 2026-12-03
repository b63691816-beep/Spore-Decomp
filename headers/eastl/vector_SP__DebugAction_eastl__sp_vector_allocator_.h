#pragma once
namespace SP { class DebugAction; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__DebugAction_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25ffe, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__DebugAction_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__DebugAction_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__DebugAction_eastl__sp_vector_allocator_(const eastl::vector_SP__DebugAction_eastl__sp_vector_allocator_ *);
        vector_SP__DebugAction_eastl__sp_vector_allocator_(unsigned int, const SP::DebugAction *, const eastl::sp_vector_allocator *);
        vector_SP__DebugAction_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__DebugAction_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__DebugAction_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__DebugAction_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::DebugAction *);
        const SP::DebugAction * begin() const;
        SP::DebugAction * begin();
        const SP::DebugAction * end() const;
        SP::DebugAction * end();
        eastl::reverse_iterator<SP::DebugAction const *> rbegin() const;
        eastl::reverse_iterator<SP::DebugAction *> rbegin();
        eastl::reverse_iterator<SP::DebugAction const *> rend() const;
        eastl::reverse_iterator<SP::DebugAction *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::DebugAction *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::DebugAction * data() const;
        SP::DebugAction * data();
        const SP::DebugAction * operator[](unsigned int) const;
        SP::DebugAction * operator[](unsigned int);
        const SP::DebugAction * at(unsigned int) const;
        SP::DebugAction * at(unsigned int);
        const SP::DebugAction * front() const;
        SP::DebugAction * front();
        const SP::DebugAction * back() const;
        SP::DebugAction * back();
        void push_back();
        void push_back(const SP::DebugAction *);
        void pop_back();
        void insert(SP::DebugAction *, unsigned int, const SP::DebugAction *);
        SP::DebugAction * insert(SP::DebugAction *, const SP::DebugAction *);
        SP::DebugAction * erase(SP::DebugAction *, SP::DebugAction *);
        SP::DebugAction * erase(SP::DebugAction *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::DebugAction *);
    protected:
        void DoDestroyValues(SP::DebugAction *, SP::DebugAction *);
        void DoAssignValues(unsigned int, const SP::DebugAction *);
        void DoInsertValues(SP::DebugAction *, unsigned int, const SP::DebugAction *);
        void DoInsertValue(SP::DebugAction *, const SP::DebugAction *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__DebugAction_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__DebugAction_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
