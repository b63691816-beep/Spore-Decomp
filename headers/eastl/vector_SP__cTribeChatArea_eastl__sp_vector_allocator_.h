#pragma once
namespace SP { class cTribeChatArea; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribeChatArea_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe9e9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribeChatArea_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribeChatArea_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribeChatArea_eastl__sp_vector_allocator_(const eastl::vector_SP__cTribeChatArea_eastl__sp_vector_allocator_ *);
        vector_SP__cTribeChatArea_eastl__sp_vector_allocator_(unsigned int, const SP::cTribeChatArea *, const eastl::sp_vector_allocator *);
        vector_SP__cTribeChatArea_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribeChatArea_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribeChatArea_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribeChatArea_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTribeChatArea *);
        const SP::cTribeChatArea * begin() const;
        SP::cTribeChatArea * begin();
        const SP::cTribeChatArea * end() const;
        SP::cTribeChatArea * end();
        eastl::reverse_iterator<SP::cTribeChatArea const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribeChatArea *> rbegin();
        eastl::reverse_iterator<SP::cTribeChatArea const *> rend() const;
        eastl::reverse_iterator<SP::cTribeChatArea *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTribeChatArea *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTribeChatArea * data() const;
        SP::cTribeChatArea * data();
        const SP::cTribeChatArea * operator[](unsigned int) const;
        SP::cTribeChatArea * operator[](unsigned int);
        const SP::cTribeChatArea * at(unsigned int) const;
        SP::cTribeChatArea * at(unsigned int);
        const SP::cTribeChatArea * front() const;
        SP::cTribeChatArea * front();
        const SP::cTribeChatArea * back() const;
        SP::cTribeChatArea * back();
        void push_back();
        void push_back(const SP::cTribeChatArea *);
        void pop_back();
        void insert(SP::cTribeChatArea *, unsigned int, const SP::cTribeChatArea *);
        SP::cTribeChatArea * insert(SP::cTribeChatArea *, const SP::cTribeChatArea *);
        SP::cTribeChatArea * erase(SP::cTribeChatArea *, SP::cTribeChatArea *);
        SP::cTribeChatArea * erase(SP::cTribeChatArea *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTribeChatArea *);
    protected:
        void DoDestroyValues(SP::cTribeChatArea *, SP::cTribeChatArea *);
        void DoAssignValues(unsigned int, const SP::cTribeChatArea *);
        void DoInsertValues(SP::cTribeChatArea *, unsigned int, const SP::cTribeChatArea *);
        void DoInsertValue(SP::cTribeChatArea *, const SP::cTribeChatArea *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribeChatArea_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribeChatArea_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
