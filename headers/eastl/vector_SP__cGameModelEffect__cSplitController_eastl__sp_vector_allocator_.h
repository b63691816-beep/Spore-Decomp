#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "eastl/sp_vector_allocator.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cGameModelEffect_cSplitController.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c297, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelEffect_cSplitController *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelEffect_cSplitController *);
        const SP::cGameModelEffect_cSplitController * begin() const;
        SP::cGameModelEffect_cSplitController * begin();
        const SP::cGameModelEffect_cSplitController * end() const;
        SP::cGameModelEffect_cSplitController * end();
        eastl::reverse_iterator<SP::cGameModelEffect_cSplitController const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelEffect_cSplitController *> rbegin();
        eastl::reverse_iterator<SP::cGameModelEffect_cSplitController const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelEffect_cSplitController *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelEffect_cSplitController *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelEffect_cSplitController * data() const;
        SP::cGameModelEffect_cSplitController * data();
        const SP::cGameModelEffect_cSplitController * operator[](unsigned int) const;
        SP::cGameModelEffect_cSplitController * operator[](unsigned int);
        const SP::cGameModelEffect_cSplitController * at(unsigned int) const;
        SP::cGameModelEffect_cSplitController * at(unsigned int);
        const SP::cGameModelEffect_cSplitController * front() const;
        SP::cGameModelEffect_cSplitController * front();
        const SP::cGameModelEffect_cSplitController * back() const;
        SP::cGameModelEffect_cSplitController * back();
        void push_back();
        void push_back(const SP::cGameModelEffect_cSplitController *);
        void pop_back();
        void insert(SP::cGameModelEffect_cSplitController *, unsigned int, const SP::cGameModelEffect_cSplitController *);
        SP::cGameModelEffect_cSplitController * insert(SP::cGameModelEffect_cSplitController *, const SP::cGameModelEffect_cSplitController *);
        SP::cGameModelEffect_cSplitController * erase(SP::cGameModelEffect_cSplitController *, SP::cGameModelEffect_cSplitController *);
        SP::cGameModelEffect_cSplitController * erase(SP::cGameModelEffect_cSplitController *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelEffect_cSplitController *);
    protected:
        void DoDestroyValues(SP::cGameModelEffect_cSplitController *, SP::cGameModelEffect_cSplitController *);
        void DoAssignValues(unsigned int, const SP::cGameModelEffect_cSplitController *);
        void DoInsertValues(SP::cGameModelEffect_cSplitController *, unsigned int, const SP::cGameModelEffect_cSplitController *);
        void DoInsertValue(SP::cGameModelEffect_cSplitController *, const SP::cGameModelEffect_cSplitController *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelEffect__cSplitController_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
