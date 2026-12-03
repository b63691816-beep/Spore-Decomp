#pragma once
#include "SP/cGameTimeManager_tPauseGate.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe3cc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_ *);
        vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_(unsigned int, const SP::cGameTimeManager_tPauseGate *, const eastl::sp_vector_allocator *);
        vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameTimeManager_tPauseGate *);
        const SP::cGameTimeManager_tPauseGate * begin() const;
        SP::cGameTimeManager_tPauseGate * begin();
        const SP::cGameTimeManager_tPauseGate * end() const;
        SP::cGameTimeManager_tPauseGate * end();
        eastl::reverse_iterator<SP::cGameTimeManager_tPauseGate const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameTimeManager_tPauseGate *> rbegin();
        eastl::reverse_iterator<SP::cGameTimeManager_tPauseGate const *> rend() const;
        eastl::reverse_iterator<SP::cGameTimeManager_tPauseGate *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameTimeManager_tPauseGate *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameTimeManager_tPauseGate * data() const;
        SP::cGameTimeManager_tPauseGate * data();
        const SP::cGameTimeManager_tPauseGate * operator[](unsigned int) const;
        SP::cGameTimeManager_tPauseGate * operator[](unsigned int);
        const SP::cGameTimeManager_tPauseGate * at(unsigned int) const;
        SP::cGameTimeManager_tPauseGate * at(unsigned int);
        const SP::cGameTimeManager_tPauseGate * front() const;
        SP::cGameTimeManager_tPauseGate * front();
        const SP::cGameTimeManager_tPauseGate * back() const;
        SP::cGameTimeManager_tPauseGate * back();
        void push_back();
        void push_back(const SP::cGameTimeManager_tPauseGate *);
        void pop_back();
        void insert(SP::cGameTimeManager_tPauseGate *, unsigned int, const SP::cGameTimeManager_tPauseGate *);
        SP::cGameTimeManager_tPauseGate * insert(SP::cGameTimeManager_tPauseGate *, const SP::cGameTimeManager_tPauseGate *);
        SP::cGameTimeManager_tPauseGate * erase(SP::cGameTimeManager_tPauseGate *, SP::cGameTimeManager_tPauseGate *);
        SP::cGameTimeManager_tPauseGate * erase(SP::cGameTimeManager_tPauseGate *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameTimeManager_tPauseGate *);
    protected:
        void DoDestroyValues(SP::cGameTimeManager_tPauseGate *, SP::cGameTimeManager_tPauseGate *);
        void DoAssignValues(unsigned int, const SP::cGameTimeManager_tPauseGate *);
        void DoInsertValues(SP::cGameTimeManager_tPauseGate *, unsigned int, const SP::cGameTimeManager_tPauseGate *);
        void DoInsertValue(SP::cGameTimeManager_tPauseGate *, const SP::cGameTimeManager_tPauseGate *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
