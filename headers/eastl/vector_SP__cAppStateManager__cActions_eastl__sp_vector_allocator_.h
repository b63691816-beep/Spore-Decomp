#pragma once
#include "eastl/vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
#include "SP/cAppStateManager_cActions.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x8268, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_(const eastl::vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_ *);
        vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_(unsigned int, const SP::cAppStateManager_cActions *, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cAppStateManager_cActions *);
        const SP::cAppStateManager_cActions * begin() const;
        SP::cAppStateManager_cActions * begin();
        const SP::cAppStateManager_cActions * end() const;
        SP::cAppStateManager_cActions * end();
        eastl::reverse_iterator<SP::cAppStateManager_cActions const *> rbegin() const;
        eastl::reverse_iterator<SP::cAppStateManager_cActions *> rbegin();
        eastl::reverse_iterator<SP::cAppStateManager_cActions const *> rend() const;
        eastl::reverse_iterator<SP::cAppStateManager_cActions *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAppStateManager_cActions *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cAppStateManager_cActions * data() const;
        SP::cAppStateManager_cActions * data();
        const SP::cAppStateManager_cActions * operator[](unsigned int) const;
        SP::cAppStateManager_cActions * operator[](unsigned int);
        const SP::cAppStateManager_cActions * at(unsigned int) const;
        SP::cAppStateManager_cActions * at(unsigned int);
        const SP::cAppStateManager_cActions * front() const;
        SP::cAppStateManager_cActions * front();
        const SP::cAppStateManager_cActions * back() const;
        SP::cAppStateManager_cActions * back();
        void push_back();
        void push_back(const SP::cAppStateManager_cActions *);
        void pop_back();
        void insert(SP::cAppStateManager_cActions *, unsigned int, const SP::cAppStateManager_cActions *);
        SP::cAppStateManager_cActions * insert(SP::cAppStateManager_cActions *, const SP::cAppStateManager_cActions *);
        SP::cAppStateManager_cActions * erase(SP::cAppStateManager_cActions *, SP::cAppStateManager_cActions *);
        SP::cAppStateManager_cActions * erase(SP::cAppStateManager_cActions *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cAppStateManager_cActions *);
    protected:
        void DoDestroyValues(SP::cAppStateManager_cActions *, SP::cAppStateManager_cActions *);
        void DoAssignValues(unsigned int, const SP::cAppStateManager_cActions *);
        void DoInsertValues(SP::cAppStateManager_cActions *, unsigned int, const SP::cAppStateManager_cActions *);
        void DoInsertValue(SP::cAppStateManager_cActions *, const SP::cAppStateManager_cActions *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
