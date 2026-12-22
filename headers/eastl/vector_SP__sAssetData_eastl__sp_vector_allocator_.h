#pragma once
namespace SP { class sAssetData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__sAssetData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40296, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__sAssetData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__sAssetData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__sAssetData_eastl__sp_vector_allocator_(const eastl::vector_SP__sAssetData_eastl__sp_vector_allocator_ *);
        vector_SP__sAssetData_eastl__sp_vector_allocator_(unsigned int, const SP::sAssetData *, const eastl::sp_vector_allocator *);
        vector_SP__sAssetData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__sAssetData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__sAssetData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__sAssetData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::sAssetData *);
        const SP::sAssetData * begin() const;
        SP::sAssetData * begin();
        const SP::sAssetData * end() const;
        SP::sAssetData * end();
        eastl::reverse_iterator<SP::sAssetData const *> rbegin() const;
        eastl::reverse_iterator<SP::sAssetData *> rbegin();
        eastl::reverse_iterator<SP::sAssetData const *> rend() const;
        eastl::reverse_iterator<SP::sAssetData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::sAssetData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::sAssetData * data() const;
        SP::sAssetData * data();
        const SP::sAssetData * operator[](unsigned int) const;
        SP::sAssetData * operator[](unsigned int);
        const SP::sAssetData * at(unsigned int) const;
        SP::sAssetData * at(unsigned int);
        const SP::sAssetData * front() const;
        SP::sAssetData * front();
        const SP::sAssetData * back() const;
        SP::sAssetData * back();
        void push_back();
        void push_back(const SP::sAssetData *);
        void pop_back();
        void insert(SP::sAssetData *, unsigned int, const SP::sAssetData *);
        SP::sAssetData * insert(SP::sAssetData *, const SP::sAssetData *);
        SP::sAssetData * erase(SP::sAssetData *, SP::sAssetData *);
        SP::sAssetData * erase(SP::sAssetData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::sAssetData *);
    protected:
        void DoDestroyValues(SP::sAssetData *, SP::sAssetData *);
        void DoAssignValues(unsigned int, const SP::sAssetData *);
        void DoInsertValues(SP::sAssetData *, unsigned int, const SP::sAssetData *);
        void DoInsertValue(SP::sAssetData *, const SP::sAssetData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__sAssetData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__sAssetData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
