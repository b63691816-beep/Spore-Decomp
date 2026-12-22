#pragma once
#include "SP/eLandmarkType.h"
namespace SP { enum eLandmarkType; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__eLandmarkType_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x115e2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__eLandmarkType_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_ *);
        vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_(unsigned int, const SP::eLandmarkType *, const eastl::sp_vector_allocator *);
        vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::eLandmarkType *);
        const SP::eLandmarkType * begin() const;
        SP::eLandmarkType * begin();
        const SP::eLandmarkType * end() const;
        SP::eLandmarkType * end();
        eastl::reverse_iterator<enum SP::eLandmarkType const *> rbegin() const;
        eastl::reverse_iterator<enum SP::eLandmarkType *> rbegin();
        eastl::reverse_iterator<enum SP::eLandmarkType const *> rend() const;
        eastl::reverse_iterator<enum SP::eLandmarkType *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::eLandmarkType *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::eLandmarkType * data() const;
        SP::eLandmarkType * data();
        const SP::eLandmarkType * operator[](unsigned int) const;
        SP::eLandmarkType * operator[](unsigned int);
        const SP::eLandmarkType * at(unsigned int) const;
        SP::eLandmarkType * at(unsigned int);
        const SP::eLandmarkType * front() const;
        SP::eLandmarkType * front();
        const SP::eLandmarkType * back() const;
        SP::eLandmarkType * back();
        void push_back();
        void push_back(const SP::eLandmarkType *);
        void pop_back();
        void insert(SP::eLandmarkType *, unsigned int, const SP::eLandmarkType *);
        SP::eLandmarkType * insert(SP::eLandmarkType *, const SP::eLandmarkType *);
        SP::eLandmarkType * erase(SP::eLandmarkType *, SP::eLandmarkType *);
        SP::eLandmarkType * erase(SP::eLandmarkType *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::eLandmarkType *);
    protected:
        void DoDestroyValues(SP::eLandmarkType *, SP::eLandmarkType *);
        void DoAssignValues(unsigned int, const SP::eLandmarkType *);
        void DoInsertValues(SP::eLandmarkType *, unsigned int, const SP::eLandmarkType *);
        void DoInsertValue(SP::eLandmarkType *, const SP::eLandmarkType *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__eLandmarkType_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
