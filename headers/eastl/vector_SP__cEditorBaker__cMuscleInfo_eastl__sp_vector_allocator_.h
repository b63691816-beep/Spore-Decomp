#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEditorBaker_cMuscleInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x362a8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cEditorBaker_cMuscleInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEditorBaker_cMuscleInfo *);
        const SP::cEditorBaker_cMuscleInfo * begin() const;
        SP::cEditorBaker_cMuscleInfo * begin();
        const SP::cEditorBaker_cMuscleInfo * end() const;
        SP::cEditorBaker_cMuscleInfo * end();
        eastl::reverse_iterator<SP::cEditorBaker_cMuscleInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cEditorBaker_cMuscleInfo *> rbegin();
        eastl::reverse_iterator<SP::cEditorBaker_cMuscleInfo const *> rend() const;
        eastl::reverse_iterator<SP::cEditorBaker_cMuscleInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEditorBaker_cMuscleInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEditorBaker_cMuscleInfo * data() const;
        SP::cEditorBaker_cMuscleInfo * data();
        const SP::cEditorBaker_cMuscleInfo * operator[](unsigned int) const;
        SP::cEditorBaker_cMuscleInfo * operator[](unsigned int);
        const SP::cEditorBaker_cMuscleInfo * at(unsigned int) const;
        SP::cEditorBaker_cMuscleInfo * at(unsigned int);
        const SP::cEditorBaker_cMuscleInfo * front() const;
        SP::cEditorBaker_cMuscleInfo * front();
        const SP::cEditorBaker_cMuscleInfo * back() const;
        SP::cEditorBaker_cMuscleInfo * back();
        void push_back();
        void push_back(const SP::cEditorBaker_cMuscleInfo *);
        void pop_back();
        void insert(SP::cEditorBaker_cMuscleInfo *, unsigned int, const SP::cEditorBaker_cMuscleInfo *);
        SP::cEditorBaker_cMuscleInfo * insert(SP::cEditorBaker_cMuscleInfo *, const SP::cEditorBaker_cMuscleInfo *);
        SP::cEditorBaker_cMuscleInfo * erase(SP::cEditorBaker_cMuscleInfo *, SP::cEditorBaker_cMuscleInfo *);
        SP::cEditorBaker_cMuscleInfo * erase(SP::cEditorBaker_cMuscleInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEditorBaker_cMuscleInfo *);
    protected:
        void DoDestroyValues(SP::cEditorBaker_cMuscleInfo *, SP::cEditorBaker_cMuscleInfo *);
        void DoAssignValues(unsigned int, const SP::cEditorBaker_cMuscleInfo *);
        void DoInsertValues(SP::cEditorBaker_cMuscleInfo *, unsigned int, const SP::cEditorBaker_cMuscleInfo *);
        void DoInsertValue(SP::cEditorBaker_cMuscleInfo *, const SP::cEditorBaker_cMuscleInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
