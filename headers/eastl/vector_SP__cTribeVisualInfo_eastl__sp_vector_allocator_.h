#pragma once
namespace SP { class cTribeVisualInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribeVisualInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f99c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribeVisualInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cTribeVisualInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTribeVisualInfo *);
        const SP::cTribeVisualInfo * begin() const;
        SP::cTribeVisualInfo * begin();
        const SP::cTribeVisualInfo * end() const;
        SP::cTribeVisualInfo * end();
        eastl::reverse_iterator<SP::cTribeVisualInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribeVisualInfo *> rbegin();
        eastl::reverse_iterator<SP::cTribeVisualInfo const *> rend() const;
        eastl::reverse_iterator<SP::cTribeVisualInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTribeVisualInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTribeVisualInfo * data() const;
        SP::cTribeVisualInfo * data();
        const SP::cTribeVisualInfo * operator[](unsigned int) const;
        SP::cTribeVisualInfo * operator[](unsigned int);
        const SP::cTribeVisualInfo * at(unsigned int) const;
        SP::cTribeVisualInfo * at(unsigned int);
        const SP::cTribeVisualInfo * front() const;
        SP::cTribeVisualInfo * front();
        const SP::cTribeVisualInfo * back() const;
        SP::cTribeVisualInfo * back();
        void push_back();
        void push_back(const SP::cTribeVisualInfo *);
        void pop_back();
        void insert(SP::cTribeVisualInfo *, unsigned int, const SP::cTribeVisualInfo *);
        SP::cTribeVisualInfo * insert(SP::cTribeVisualInfo *, const SP::cTribeVisualInfo *);
        SP::cTribeVisualInfo * erase(SP::cTribeVisualInfo *, SP::cTribeVisualInfo *);
        SP::cTribeVisualInfo * erase(SP::cTribeVisualInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTribeVisualInfo *);
    protected:
        void DoDestroyValues(SP::cTribeVisualInfo *, SP::cTribeVisualInfo *);
        void DoAssignValues(unsigned int, const SP::cTribeVisualInfo *);
        void DoInsertValues(SP::cTribeVisualInfo *, unsigned int, const SP::cTribeVisualInfo *);
        void DoInsertValue(SP::cTribeVisualInfo *, const SP::cTribeVisualInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
