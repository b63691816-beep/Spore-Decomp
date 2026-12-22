#pragma once
namespace SP { class cGameplayMarker; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameplayMarker___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c125, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameplayMarker___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameplayMarker___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameplayMarker___eastl__sp_vector_allocator_(const eastl::vector_SP__cGameplayMarker___eastl__sp_vector_allocator_ *);
        vector_SP__cGameplayMarker___eastl__sp_vector_allocator_(unsigned int, SP::cGameplayMarker * *, const eastl::sp_vector_allocator *);
        vector_SP__cGameplayMarker___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameplayMarker___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameplayMarker___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameplayMarker___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cGameplayMarker * *);
        SP::cGameplayMarker * * begin();
        SP::cGameplayMarker * * begin() const;
        SP::cGameplayMarker * * end();
        SP::cGameplayMarker * * end() const;
        eastl::reverse_iterator<SP::cGameplayMarker * const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameplayMarker * *> rbegin();
        eastl::reverse_iterator<SP::cGameplayMarker * const *> rend() const;
        eastl::reverse_iterator<SP::cGameplayMarker * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cGameplayMarker * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cGameplayMarker * * data();
        SP::cGameplayMarker * * data() const;
        SP::cGameplayMarker * * operator[](unsigned int);
        SP::cGameplayMarker * * operator[](unsigned int) const;
        SP::cGameplayMarker * * at(unsigned int);
        SP::cGameplayMarker * * at(unsigned int) const;
        SP::cGameplayMarker * * front();
        SP::cGameplayMarker * * front() const;
        SP::cGameplayMarker * * back();
        SP::cGameplayMarker * * back() const;
        void push_back();
        void push_back(SP::cGameplayMarker * *);
        void pop_back();
        void insert(SP::cGameplayMarker * *, unsigned int, SP::cGameplayMarker * *);
        SP::cGameplayMarker * * insert(SP::cGameplayMarker * *, SP::cGameplayMarker * *);
        SP::cGameplayMarker * * erase(SP::cGameplayMarker * *, SP::cGameplayMarker * *);
        SP::cGameplayMarker * * erase(SP::cGameplayMarker * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cGameplayMarker * *);
    protected:
        void DoDestroyValues(SP::cGameplayMarker * *, SP::cGameplayMarker * *);
        void DoAssignValues(unsigned int, SP::cGameplayMarker * *);
        void DoInsertValues(SP::cGameplayMarker * *, unsigned int, SP::cGameplayMarker * *);
        void DoInsertValue(SP::cGameplayMarker * *, SP::cGameplayMarker * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameplayMarker___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameplayMarker___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
