#pragma once
#include "SP/eModelType.h"
namespace SP { enum eModelType; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__eModelType_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f00d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__eModelType_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__eModelType_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__eModelType_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__eModelType_eastl__sp_vector_allocator_ *);
        vector_enum_SP__eModelType_eastl__sp_vector_allocator_(unsigned int, const SP::eModelType *, const eastl::sp_vector_allocator *);
        vector_enum_SP__eModelType_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__eModelType_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__eModelType_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__eModelType_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::eModelType *);
        const SP::eModelType * begin() const;
        SP::eModelType * begin();
        const SP::eModelType * end() const;
        SP::eModelType * end();
        eastl::reverse_iterator<enum SP::eModelType const *> rbegin() const;
        eastl::reverse_iterator<enum SP::eModelType *> rbegin();
        eastl::reverse_iterator<enum SP::eModelType const *> rend() const;
        eastl::reverse_iterator<enum SP::eModelType *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::eModelType *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::eModelType * data() const;
        SP::eModelType * data();
        const SP::eModelType * operator[](unsigned int) const;
        SP::eModelType * operator[](unsigned int);
        const SP::eModelType * at(unsigned int) const;
        SP::eModelType * at(unsigned int);
        const SP::eModelType * front() const;
        SP::eModelType * front();
        const SP::eModelType * back() const;
        SP::eModelType * back();
        void push_back();
        void push_back(const SP::eModelType *);
        void pop_back();
        void insert(SP::eModelType *, unsigned int, const SP::eModelType *);
        SP::eModelType * insert(SP::eModelType *, const SP::eModelType *);
        SP::eModelType * erase(SP::eModelType *, SP::eModelType *);
        SP::eModelType * erase(SP::eModelType *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::eModelType *);
    protected:
        void DoDestroyValues(SP::eModelType *, SP::eModelType *);
        void DoAssignValues(unsigned int, const SP::eModelType *);
        void DoInsertValues(SP::eModelType *, unsigned int, const SP::eModelType *);
        void DoInsertValue(SP::eModelType *, const SP::eModelType *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__eModelType_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__eModelType_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
