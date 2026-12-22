#pragma once
#include "cSPColorRGBA.h"
#include "SP/cAppModeEditorBase_cAnimatedBaby.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ed34, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_(const eastl::vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ *);
        vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_(unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *, const eastl::sp_vector_allocator *);
        vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *);
        const SP::cAppModeEditorBase_cAnimatedBaby * begin() const;
        SP::cAppModeEditorBase_cAnimatedBaby * begin();
        const SP::cAppModeEditorBase_cAnimatedBaby * end() const;
        SP::cAppModeEditorBase_cAnimatedBaby * end();
        eastl::reverse_iterator<SP::cAppModeEditorBase_cAnimatedBaby const *> rbegin() const;
        eastl::reverse_iterator<SP::cAppModeEditorBase_cAnimatedBaby *> rbegin();
        eastl::reverse_iterator<SP::cAppModeEditorBase_cAnimatedBaby const *> rend() const;
        eastl::reverse_iterator<SP::cAppModeEditorBase_cAnimatedBaby *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cAppModeEditorBase_cAnimatedBaby * data() const;
        SP::cAppModeEditorBase_cAnimatedBaby * data();
        const SP::cAppModeEditorBase_cAnimatedBaby * operator[](unsigned int) const;
        SP::cAppModeEditorBase_cAnimatedBaby * operator[](unsigned int);
        const SP::cAppModeEditorBase_cAnimatedBaby * at(unsigned int) const;
        SP::cAppModeEditorBase_cAnimatedBaby * at(unsigned int);
        const SP::cAppModeEditorBase_cAnimatedBaby * front() const;
        SP::cAppModeEditorBase_cAnimatedBaby * front();
        const SP::cAppModeEditorBase_cAnimatedBaby * back() const;
        SP::cAppModeEditorBase_cAnimatedBaby * back();
        void push_back();
        void push_back(const SP::cAppModeEditorBase_cAnimatedBaby *);
        void pop_back();
        void insert(SP::cAppModeEditorBase_cAnimatedBaby *, unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *);
        SP::cAppModeEditorBase_cAnimatedBaby * insert(SP::cAppModeEditorBase_cAnimatedBaby *, const SP::cAppModeEditorBase_cAnimatedBaby *);
        SP::cAppModeEditorBase_cAnimatedBaby * erase(SP::cAppModeEditorBase_cAnimatedBaby *, SP::cAppModeEditorBase_cAnimatedBaby *);
        SP::cAppModeEditorBase_cAnimatedBaby * erase(SP::cAppModeEditorBase_cAnimatedBaby *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cAppModeEditorBase_cAnimatedBaby *);
    protected:
        void DoDestroyValues(SP::cAppModeEditorBase_cAnimatedBaby *, SP::cAppModeEditorBase_cAnimatedBaby *);
        void DoAssignValues(unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *);
        void DoInsertValues(SP::cAppModeEditorBase_cAnimatedBaby *, unsigned int, const SP::cAppModeEditorBase_cAnimatedBaby *);
        void DoInsertValue(SP::cAppModeEditorBase_cAnimatedBaby *, const SP::cAppModeEditorBase_cAnimatedBaby *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
