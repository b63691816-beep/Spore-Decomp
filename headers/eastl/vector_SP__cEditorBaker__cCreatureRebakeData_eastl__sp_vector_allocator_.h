#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEditorBaker_cCreatureRebakeData.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35b2d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_(const eastl::vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_ *);
        vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_(unsigned int, const SP::cEditorBaker_cCreatureRebakeData *, const eastl::sp_vector_allocator *);
        vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEditorBaker_cCreatureRebakeData *);
        const SP::cEditorBaker_cCreatureRebakeData * begin() const;
        SP::cEditorBaker_cCreatureRebakeData * begin();
        const SP::cEditorBaker_cCreatureRebakeData * end() const;
        SP::cEditorBaker_cCreatureRebakeData * end();
        eastl::reverse_iterator<SP::cEditorBaker_cCreatureRebakeData const *> rbegin() const;
        eastl::reverse_iterator<SP::cEditorBaker_cCreatureRebakeData *> rbegin();
        eastl::reverse_iterator<SP::cEditorBaker_cCreatureRebakeData const *> rend() const;
        eastl::reverse_iterator<SP::cEditorBaker_cCreatureRebakeData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEditorBaker_cCreatureRebakeData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEditorBaker_cCreatureRebakeData * data() const;
        SP::cEditorBaker_cCreatureRebakeData * data();
        const SP::cEditorBaker_cCreatureRebakeData * operator[](unsigned int) const;
        SP::cEditorBaker_cCreatureRebakeData * operator[](unsigned int);
        const SP::cEditorBaker_cCreatureRebakeData * at(unsigned int) const;
        SP::cEditorBaker_cCreatureRebakeData * at(unsigned int);
        const SP::cEditorBaker_cCreatureRebakeData * front() const;
        SP::cEditorBaker_cCreatureRebakeData * front();
        const SP::cEditorBaker_cCreatureRebakeData * back() const;
        SP::cEditorBaker_cCreatureRebakeData * back();
        void push_back();
        void push_back(const SP::cEditorBaker_cCreatureRebakeData *);
        void pop_back();
        void insert(SP::cEditorBaker_cCreatureRebakeData *, unsigned int, const SP::cEditorBaker_cCreatureRebakeData *);
        SP::cEditorBaker_cCreatureRebakeData * insert(SP::cEditorBaker_cCreatureRebakeData *, const SP::cEditorBaker_cCreatureRebakeData *);
        SP::cEditorBaker_cCreatureRebakeData * erase(SP::cEditorBaker_cCreatureRebakeData *, SP::cEditorBaker_cCreatureRebakeData *);
        SP::cEditorBaker_cCreatureRebakeData * erase(SP::cEditorBaker_cCreatureRebakeData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEditorBaker_cCreatureRebakeData *);
    protected:
        void DoDestroyValues(SP::cEditorBaker_cCreatureRebakeData *, SP::cEditorBaker_cCreatureRebakeData *);
        void DoAssignValues(unsigned int, const SP::cEditorBaker_cCreatureRebakeData *);
        void DoInsertValues(SP::cEditorBaker_cCreatureRebakeData *, unsigned int, const SP::cEditorBaker_cCreatureRebakeData *);
        void DoInsertValue(SP::cEditorBaker_cCreatureRebakeData *, const SP::cEditorBaker_cCreatureRebakeData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
