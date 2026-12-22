#pragma once
#include "SP/cMaterialManager_cExternalRef.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46e8d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_(const eastl::vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_ *);
        vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_(unsigned int, const SP::cMaterialManager_cExternalRef *, const eastl::sp_vector_allocator *);
        vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMaterialManager_cExternalRef *);
        const SP::cMaterialManager_cExternalRef * begin() const;
        SP::cMaterialManager_cExternalRef * begin();
        const SP::cMaterialManager_cExternalRef * end() const;
        SP::cMaterialManager_cExternalRef * end();
        eastl::reverse_iterator<SP::cMaterialManager_cExternalRef const *> rbegin() const;
        eastl::reverse_iterator<SP::cMaterialManager_cExternalRef *> rbegin();
        eastl::reverse_iterator<SP::cMaterialManager_cExternalRef const *> rend() const;
        eastl::reverse_iterator<SP::cMaterialManager_cExternalRef *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMaterialManager_cExternalRef *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMaterialManager_cExternalRef * data() const;
        SP::cMaterialManager_cExternalRef * data();
        const SP::cMaterialManager_cExternalRef * operator[](unsigned int) const;
        SP::cMaterialManager_cExternalRef * operator[](unsigned int);
        const SP::cMaterialManager_cExternalRef * at(unsigned int) const;
        SP::cMaterialManager_cExternalRef * at(unsigned int);
        const SP::cMaterialManager_cExternalRef * front() const;
        SP::cMaterialManager_cExternalRef * front();
        const SP::cMaterialManager_cExternalRef * back() const;
        SP::cMaterialManager_cExternalRef * back();
        void push_back();
        void push_back(const SP::cMaterialManager_cExternalRef *);
        void pop_back();
        void insert(SP::cMaterialManager_cExternalRef *, unsigned int, const SP::cMaterialManager_cExternalRef *);
        SP::cMaterialManager_cExternalRef * insert(SP::cMaterialManager_cExternalRef *, const SP::cMaterialManager_cExternalRef *);
        SP::cMaterialManager_cExternalRef * erase(SP::cMaterialManager_cExternalRef *, SP::cMaterialManager_cExternalRef *);
        SP::cMaterialManager_cExternalRef * erase(SP::cMaterialManager_cExternalRef *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMaterialManager_cExternalRef *);
    protected:
        void DoDestroyValues(SP::cMaterialManager_cExternalRef *, SP::cMaterialManager_cExternalRef *);
        void DoAssignValues(unsigned int, const SP::cMaterialManager_cExternalRef *);
        void DoInsertValues(SP::cMaterialManager_cExternalRef *, unsigned int, const SP::cMaterialManager_cExternalRef *);
        void DoInsertValue(SP::cMaterialManager_cExternalRef *, const SP::cMaterialManager_cExternalRef *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMaterialManager__cExternalRef_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
