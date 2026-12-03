#pragma once
// Note: eastl/vector_..._cActionMessage_...h include removed - not actually used
// by this file, and its inclusion here caused a circular re-include of
// VectorBase_..._cActionMessage_...h.
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x84ff, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(const eastl::vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ *);
        vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(unsigned int, const SP::cAppStateManager_cAppFlagSetting *, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cAppStateManager_cAppFlagSetting *);
        const SP::cAppStateManager_cAppFlagSetting * begin() const;
        SP::cAppStateManager_cAppFlagSetting * begin();
        const SP::cAppStateManager_cAppFlagSetting * end() const;
        SP::cAppStateManager_cAppFlagSetting * end();
        eastl::reverse_iterator<SP::cAppStateManager_cAppFlagSetting const *> rbegin() const;
        eastl::reverse_iterator<SP::cAppStateManager_cAppFlagSetting *> rbegin();
        eastl::reverse_iterator<SP::cAppStateManager_cAppFlagSetting const *> rend() const;
        eastl::reverse_iterator<SP::cAppStateManager_cAppFlagSetting *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAppStateManager_cAppFlagSetting *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cAppStateManager_cAppFlagSetting * data() const;
        SP::cAppStateManager_cAppFlagSetting * data();
        const SP::cAppStateManager_cAppFlagSetting * operator[](unsigned int) const;
        SP::cAppStateManager_cAppFlagSetting * operator[](unsigned int);
        const SP::cAppStateManager_cAppFlagSetting * at(unsigned int) const;
        SP::cAppStateManager_cAppFlagSetting * at(unsigned int);
        const SP::cAppStateManager_cAppFlagSetting * front() const;
        SP::cAppStateManager_cAppFlagSetting * front();
        const SP::cAppStateManager_cAppFlagSetting * back() const;
        SP::cAppStateManager_cAppFlagSetting * back();
        void push_back();
        void push_back(const SP::cAppStateManager_cAppFlagSetting *);
        void pop_back();
        void insert(SP::cAppStateManager_cAppFlagSetting *, unsigned int, const SP::cAppStateManager_cAppFlagSetting *);
        SP::cAppStateManager_cAppFlagSetting * insert(SP::cAppStateManager_cAppFlagSetting *, const SP::cAppStateManager_cAppFlagSetting *);
        SP::cAppStateManager_cAppFlagSetting * erase(SP::cAppStateManager_cAppFlagSetting *, SP::cAppStateManager_cAppFlagSetting *);
        SP::cAppStateManager_cAppFlagSetting * erase(SP::cAppStateManager_cAppFlagSetting *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cAppStateManager_cAppFlagSetting *);
    protected:
        void DoDestroyValues(SP::cAppStateManager_cAppFlagSetting *, SP::cAppStateManager_cAppFlagSetting *);
        void DoAssignValues(unsigned int, const SP::cAppStateManager_cAppFlagSetting *);
        void DoInsertValues(SP::cAppStateManager_cAppFlagSetting *, unsigned int, const SP::cAppStateManager_cAppFlagSetting *);
        void DoInsertValue(SP::cAppStateManager_cAppFlagSetting *, const SP::cAppStateManager_cAppFlagSetting *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
