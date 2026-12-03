#pragma once
namespace SP { class cSPConversationAction; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPConversationAction_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x15927, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPConversationAction_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPConversationAction_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ *);
        vector_SP__cSPConversationAction_eastl__sp_vector_allocator_(unsigned int, const SP::cSPConversationAction *, const eastl::sp_vector_allocator *);
        vector_SP__cSPConversationAction_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPConversationAction_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPConversationAction_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPConversationAction *);
        const SP::cSPConversationAction * begin() const;
        SP::cSPConversationAction * begin();
        const SP::cSPConversationAction * end() const;
        SP::cSPConversationAction * end();
        eastl::reverse_iterator<SP::cSPConversationAction const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPConversationAction *> rbegin();
        eastl::reverse_iterator<SP::cSPConversationAction const *> rend() const;
        eastl::reverse_iterator<SP::cSPConversationAction *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPConversationAction *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPConversationAction * data() const;
        SP::cSPConversationAction * data();
        const SP::cSPConversationAction * operator[](unsigned int) const;
        SP::cSPConversationAction * operator[](unsigned int);
        const SP::cSPConversationAction * at(unsigned int) const;
        SP::cSPConversationAction * at(unsigned int);
        const SP::cSPConversationAction * front() const;
        SP::cSPConversationAction * front();
        const SP::cSPConversationAction * back() const;
        SP::cSPConversationAction * back();
        void push_back();
        void push_back(const SP::cSPConversationAction *);
        void pop_back();
        void insert(SP::cSPConversationAction *, unsigned int, const SP::cSPConversationAction *);
        SP::cSPConversationAction * insert(SP::cSPConversationAction *, const SP::cSPConversationAction *);
        SP::cSPConversationAction * erase(SP::cSPConversationAction *, SP::cSPConversationAction *);
        SP::cSPConversationAction * erase(SP::cSPConversationAction *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPConversationAction *);
    protected:
        void DoDestroyValues(SP::cSPConversationAction *, SP::cSPConversationAction *);
        void DoAssignValues(unsigned int, const SP::cSPConversationAction *);
        void DoInsertValues(SP::cSPConversationAction *, unsigned int, const SP::cSPConversationAction *);
        void DoInsertValue(SP::cSPConversationAction *, const SP::cSPConversationAction *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPConversationAction_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
