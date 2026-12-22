#pragma once
namespace SP { class cSPConversationMission; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPConversationMission_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x119e5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPConversationMission_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPConversationMission_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ *);
        vector_SP__cSPConversationMission_eastl__sp_vector_allocator_(unsigned int, const SP::cSPConversationMission *, const eastl::sp_vector_allocator *);
        vector_SP__cSPConversationMission_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPConversationMission_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPConversationMission_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPConversationMission *);
        const SP::cSPConversationMission * begin() const;
        SP::cSPConversationMission * begin();
        const SP::cSPConversationMission * end() const;
        SP::cSPConversationMission * end();
        eastl::reverse_iterator<SP::cSPConversationMission const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPConversationMission *> rbegin();
        eastl::reverse_iterator<SP::cSPConversationMission const *> rend() const;
        eastl::reverse_iterator<SP::cSPConversationMission *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPConversationMission *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPConversationMission * data() const;
        SP::cSPConversationMission * data();
        const SP::cSPConversationMission * operator[](unsigned int) const;
        SP::cSPConversationMission * operator[](unsigned int);
        const SP::cSPConversationMission * at(unsigned int) const;
        SP::cSPConversationMission * at(unsigned int);
        const SP::cSPConversationMission * front() const;
        SP::cSPConversationMission * front();
        const SP::cSPConversationMission * back() const;
        SP::cSPConversationMission * back();
        void push_back();
        void push_back(const SP::cSPConversationMission *);
        void pop_back();
        void insert(SP::cSPConversationMission *, unsigned int, const SP::cSPConversationMission *);
        SP::cSPConversationMission * insert(SP::cSPConversationMission *, const SP::cSPConversationMission *);
        SP::cSPConversationMission * erase(SP::cSPConversationMission *, SP::cSPConversationMission *);
        SP::cSPConversationMission * erase(SP::cSPConversationMission *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPConversationMission *);
    protected:
        void DoDestroyValues(SP::cSPConversationMission *, SP::cSPConversationMission *);
        void DoAssignValues(unsigned int, const SP::cSPConversationMission *);
        void DoInsertValues(SP::cSPConversationMission *, unsigned int, const SP::cSPConversationMission *);
        void DoInsertValue(SP::cSPConversationMission *, const SP::cSPConversationMission *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPConversationMission_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
