#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPBehaviorTree { class decider_timer; }
#include "eastl/VectorBase_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cfd3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_(const eastl::vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_ *);
        vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_(unsigned int, const nSPBehaviorTree::decider_timer *, const eastl::sp_vector_allocator *);
        vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPBehaviorTree::decider_timer *);
        const nSPBehaviorTree::decider_timer * begin() const;
        nSPBehaviorTree::decider_timer * begin();
        const nSPBehaviorTree::decider_timer * end() const;
        nSPBehaviorTree::decider_timer * end();
        eastl::reverse_iterator<nSPBehaviorTree::decider_timer const *> rbegin() const;
        eastl::reverse_iterator<nSPBehaviorTree::decider_timer *> rbegin();
        eastl::reverse_iterator<nSPBehaviorTree::decider_timer const *> rend() const;
        eastl::reverse_iterator<nSPBehaviorTree::decider_timer *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPBehaviorTree::decider_timer *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPBehaviorTree::decider_timer * data() const;
        nSPBehaviorTree::decider_timer * data();
        const nSPBehaviorTree::decider_timer * operator[](unsigned int) const;
        nSPBehaviorTree::decider_timer * operator[](unsigned int);
        const nSPBehaviorTree::decider_timer * at(unsigned int) const;
        nSPBehaviorTree::decider_timer * at(unsigned int);
        const nSPBehaviorTree::decider_timer * front() const;
        nSPBehaviorTree::decider_timer * front();
        const nSPBehaviorTree::decider_timer * back() const;
        nSPBehaviorTree::decider_timer * back();
        void push_back();
        void push_back(const nSPBehaviorTree::decider_timer *);
        void pop_back();
        void insert(nSPBehaviorTree::decider_timer *, unsigned int, const nSPBehaviorTree::decider_timer *);
        nSPBehaviorTree::decider_timer * insert(nSPBehaviorTree::decider_timer *, const nSPBehaviorTree::decider_timer *);
        nSPBehaviorTree::decider_timer * erase(nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *);
        nSPBehaviorTree::decider_timer * erase(nSPBehaviorTree::decider_timer *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPBehaviorTree::decider_timer *);
    protected:
        void DoDestroyValues(nSPBehaviorTree::decider_timer *, nSPBehaviorTree::decider_timer *);
        void DoAssignValues(unsigned int, const nSPBehaviorTree::decider_timer *);
        void DoInsertValues(nSPBehaviorTree::decider_timer *, unsigned int, const nSPBehaviorTree::decider_timer *);
        void DoInsertValue(nSPBehaviorTree::decider_timer *, const nSPBehaviorTree::decider_timer *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
