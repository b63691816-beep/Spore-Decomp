#pragma once
#include "SP/cCastingManager.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1faa1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_(const eastl::vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_ *);
        vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_(unsigned int, const SP::cCastingManager::cPointOfInterest *, const eastl::sp_vector_allocator *);
        vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCastingManager::cPointOfInterest *);
        const SP::cCastingManager::cPointOfInterest * begin() const;
        SP::cCastingManager::cPointOfInterest * begin();
        const SP::cCastingManager::cPointOfInterest * end() const;
        SP::cCastingManager::cPointOfInterest * end();
        eastl::reverse_iterator<SP::cCastingManager::cPointOfInterest const *> rbegin() const;
        eastl::reverse_iterator<SP::cCastingManager::cPointOfInterest *> rbegin();
        eastl::reverse_iterator<SP::cCastingManager::cPointOfInterest const *> rend() const;
        eastl::reverse_iterator<SP::cCastingManager::cPointOfInterest *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCastingManager::cPointOfInterest *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCastingManager::cPointOfInterest * data() const;
        SP::cCastingManager::cPointOfInterest * data();
        const SP::cCastingManager::cPointOfInterest * operator[](unsigned int) const;
        SP::cCastingManager::cPointOfInterest * operator[](unsigned int);
        const SP::cCastingManager::cPointOfInterest * at(unsigned int) const;
        SP::cCastingManager::cPointOfInterest * at(unsigned int);
        const SP::cCastingManager::cPointOfInterest * front() const;
        SP::cCastingManager::cPointOfInterest * front();
        const SP::cCastingManager::cPointOfInterest * back() const;
        SP::cCastingManager::cPointOfInterest * back();
        void push_back();
        void push_back(const SP::cCastingManager::cPointOfInterest *);
        void pop_back();
        void insert(SP::cCastingManager::cPointOfInterest *, unsigned int, const SP::cCastingManager::cPointOfInterest *);
        SP::cCastingManager::cPointOfInterest * insert(SP::cCastingManager::cPointOfInterest *, const SP::cCastingManager::cPointOfInterest *);
        SP::cCastingManager::cPointOfInterest * erase(SP::cCastingManager::cPointOfInterest *, SP::cCastingManager::cPointOfInterest *);
        SP::cCastingManager::cPointOfInterest * erase(SP::cCastingManager::cPointOfInterest *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCastingManager::cPointOfInterest *);
    protected:
        void DoDestroyValues(SP::cCastingManager::cPointOfInterest *, SP::cCastingManager::cPointOfInterest *);
        void DoAssignValues(unsigned int, const SP::cCastingManager::cPointOfInterest *);
        void DoInsertValues(SP::cCastingManager::cPointOfInterest *, unsigned int, const SP::cCastingManager::cPointOfInterest *);
        void DoInsertValue(SP::cCastingManager::cPointOfInterest *, const SP::cCastingManager::cPointOfInterest *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
