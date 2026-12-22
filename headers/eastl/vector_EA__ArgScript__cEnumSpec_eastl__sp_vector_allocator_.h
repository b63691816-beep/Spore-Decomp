#pragma once
namespace EA { namespace ArgScript { class cEnumSpec; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25f73, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cEnumSpec *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cEnumSpec *);
        const EA::ArgScript::cEnumSpec * begin() const;
        EA::ArgScript::cEnumSpec * begin();
        const EA::ArgScript::cEnumSpec * end() const;
        EA::ArgScript::cEnumSpec * end();
        eastl::reverse_iterator<EA::ArgScript::cEnumSpec const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cEnumSpec *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cEnumSpec const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cEnumSpec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cEnumSpec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cEnumSpec * data() const;
        EA::ArgScript::cEnumSpec * data();
        const EA::ArgScript::cEnumSpec * operator[](unsigned int) const;
        EA::ArgScript::cEnumSpec * operator[](unsigned int);
        const EA::ArgScript::cEnumSpec * at(unsigned int) const;
        EA::ArgScript::cEnumSpec * at(unsigned int);
        const EA::ArgScript::cEnumSpec * front() const;
        EA::ArgScript::cEnumSpec * front();
        const EA::ArgScript::cEnumSpec * back() const;
        EA::ArgScript::cEnumSpec * back();
        void push_back();
        void push_back(const EA::ArgScript::cEnumSpec *);
        void pop_back();
        void insert(EA::ArgScript::cEnumSpec *, unsigned int, const EA::ArgScript::cEnumSpec *);
        EA::ArgScript::cEnumSpec * insert(EA::ArgScript::cEnumSpec *, const EA::ArgScript::cEnumSpec *);
        EA::ArgScript::cEnumSpec * erase(EA::ArgScript::cEnumSpec *, EA::ArgScript::cEnumSpec *);
        EA::ArgScript::cEnumSpec * erase(EA::ArgScript::cEnumSpec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cEnumSpec *);
    protected:
        void DoDestroyValues(EA::ArgScript::cEnumSpec *, EA::ArgScript::cEnumSpec *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cEnumSpec *);
        void DoInsertValues(EA::ArgScript::cEnumSpec *, unsigned int, const EA::ArgScript::cEnumSpec *);
        void DoInsertValue(EA::ArgScript::cEnumSpec *, const EA::ArgScript::cEnumSpec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
