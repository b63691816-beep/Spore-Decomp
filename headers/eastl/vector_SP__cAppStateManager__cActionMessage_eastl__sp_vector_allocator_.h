#pragma once
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x84c2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_(const eastl::vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ *);
        vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_(unsigned int, const SP::cAppStateManager_cActionMessage *, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cAppStateManager_cActionMessage *);
        const SP::cAppStateManager_cActionMessage * begin() const;
        SP::cAppStateManager_cActionMessage * begin();
        const SP::cAppStateManager_cActionMessage * end() const;
        SP::cAppStateManager_cActionMessage * end();
        eastl::reverse_iterator<SP::cAppStateManager_cActionMessage const *> rbegin() const;
        eastl::reverse_iterator<SP::cAppStateManager_cActionMessage *> rbegin();
        eastl::reverse_iterator<SP::cAppStateManager_cActionMessage const *> rend() const;
        eastl::reverse_iterator<SP::cAppStateManager_cActionMessage *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cAppStateManager_cActionMessage *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cAppStateManager_cActionMessage * data() const;
        SP::cAppStateManager_cActionMessage * data();
        const SP::cAppStateManager_cActionMessage * operator[](unsigned int) const;
        SP::cAppStateManager_cActionMessage * operator[](unsigned int);
        const SP::cAppStateManager_cActionMessage * at(unsigned int) const;
        SP::cAppStateManager_cActionMessage * at(unsigned int);
        const SP::cAppStateManager_cActionMessage * front() const;
        SP::cAppStateManager_cActionMessage * front();
        const SP::cAppStateManager_cActionMessage * back() const;
        SP::cAppStateManager_cActionMessage * back();
        void push_back();
        void push_back(const SP::cAppStateManager_cActionMessage *);
        void pop_back();
        void insert(SP::cAppStateManager_cActionMessage *, unsigned int, const SP::cAppStateManager_cActionMessage *);
        SP::cAppStateManager_cActionMessage * insert(SP::cAppStateManager_cActionMessage *, const SP::cAppStateManager_cActionMessage *);
        SP::cAppStateManager_cActionMessage * erase(SP::cAppStateManager_cActionMessage *, SP::cAppStateManager_cActionMessage *);
        SP::cAppStateManager_cActionMessage * erase(SP::cAppStateManager_cActionMessage *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cAppStateManager_cActionMessage *);
    protected:
        void DoDestroyValues(SP::cAppStateManager_cActionMessage *, SP::cAppStateManager_cActionMessage *);
        void DoAssignValues(unsigned int, const SP::cAppStateManager_cActionMessage *);
        void DoInsertValues(SP::cAppStateManager_cActionMessage *, unsigned int, const SP::cAppStateManager_cActionMessage *);
        void DoInsertValue(SP::cAppStateManager_cActionMessage *, const SP::cAppStateManager_cActionMessage *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
