#pragma once
namespace EA { namespace ArgScript { class cOptionsSpec; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25f35, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cOptionsSpec *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cOptionsSpec *);
        const EA::ArgScript::cOptionsSpec * begin() const;
        EA::ArgScript::cOptionsSpec * begin();
        const EA::ArgScript::cOptionsSpec * end() const;
        EA::ArgScript::cOptionsSpec * end();
        eastl::reverse_iterator<EA::ArgScript::cOptionsSpec const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cOptionsSpec *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cOptionsSpec const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cOptionsSpec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cOptionsSpec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cOptionsSpec * data() const;
        EA::ArgScript::cOptionsSpec * data();
        const EA::ArgScript::cOptionsSpec * operator[](unsigned int) const;
        EA::ArgScript::cOptionsSpec * operator[](unsigned int);
        const EA::ArgScript::cOptionsSpec * at(unsigned int) const;
        EA::ArgScript::cOptionsSpec * at(unsigned int);
        const EA::ArgScript::cOptionsSpec * front() const;
        EA::ArgScript::cOptionsSpec * front();
        const EA::ArgScript::cOptionsSpec * back() const;
        EA::ArgScript::cOptionsSpec * back();
        void push_back();
        void push_back(const EA::ArgScript::cOptionsSpec *);
        void pop_back();
        void insert(EA::ArgScript::cOptionsSpec *, unsigned int, const EA::ArgScript::cOptionsSpec *);
        EA::ArgScript::cOptionsSpec * insert(EA::ArgScript::cOptionsSpec *, const EA::ArgScript::cOptionsSpec *);
        EA::ArgScript::cOptionsSpec * erase(EA::ArgScript::cOptionsSpec *, EA::ArgScript::cOptionsSpec *);
        EA::ArgScript::cOptionsSpec * erase(EA::ArgScript::cOptionsSpec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cOptionsSpec *);
    protected:
        void DoDestroyValues(EA::ArgScript::cOptionsSpec *, EA::ArgScript::cOptionsSpec *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cOptionsSpec *);
        void DoInsertValues(EA::ArgScript::cOptionsSpec *, unsigned int, const EA::ArgScript::cOptionsSpec *);
        void DoInsertValue(EA::ArgScript::cOptionsSpec *, const EA::ArgScript::cOptionsSpec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
