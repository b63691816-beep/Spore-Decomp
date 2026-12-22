#pragma once
namespace SP { class cGameInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f498, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cGameInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cGameInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cGameInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameInfo *);
        const SP::cGameInfo * begin() const;
        SP::cGameInfo * begin();
        const SP::cGameInfo * end() const;
        SP::cGameInfo * end();
        eastl::reverse_iterator<SP::cGameInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameInfo *> rbegin();
        eastl::reverse_iterator<SP::cGameInfo const *> rend() const;
        eastl::reverse_iterator<SP::cGameInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameInfo * data() const;
        SP::cGameInfo * data();
        const SP::cGameInfo * operator[](unsigned int) const;
        SP::cGameInfo * operator[](unsigned int);
        const SP::cGameInfo * at(unsigned int) const;
        SP::cGameInfo * at(unsigned int);
        const SP::cGameInfo * front() const;
        SP::cGameInfo * front();
        const SP::cGameInfo * back() const;
        SP::cGameInfo * back();
        void push_back();
        void push_back(const SP::cGameInfo *);
        void pop_back();
        void insert(SP::cGameInfo *, unsigned int, const SP::cGameInfo *);
        SP::cGameInfo * insert(SP::cGameInfo *, const SP::cGameInfo *);
        SP::cGameInfo * erase(SP::cGameInfo *, SP::cGameInfo *);
        SP::cGameInfo * erase(SP::cGameInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameInfo *);
    protected:
        void DoDestroyValues(SP::cGameInfo *, SP::cGameInfo *);
        void DoAssignValues(unsigned int, const SP::cGameInfo *);
        void DoInsertValues(SP::cGameInfo *, unsigned int, const SP::cGameInfo *);
        void DoInsertValue(SP::cGameInfo *, const SP::cGameInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
