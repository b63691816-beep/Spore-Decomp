#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x32675, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cIParser___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_(unsigned int, EA::ArgScript::cIParser * *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::ArgScript::cIParser * *);
        EA::ArgScript::cIParser * * begin();
        EA::ArgScript::cIParser * * begin() const;
        EA::ArgScript::cIParser * * end();
        EA::ArgScript::cIParser * * end() const;
        eastl::reverse_iterator<EA::ArgScript::cIParser * const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cIParser * *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cIParser * const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cIParser * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::ArgScript::cIParser * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::ArgScript::cIParser * * data();
        EA::ArgScript::cIParser * * data() const;
        EA::ArgScript::cIParser * * operator[](unsigned int);
        EA::ArgScript::cIParser * * operator[](unsigned int) const;
        EA::ArgScript::cIParser * * at(unsigned int);
        EA::ArgScript::cIParser * * at(unsigned int) const;
        EA::ArgScript::cIParser * * front();
        EA::ArgScript::cIParser * * front() const;
        EA::ArgScript::cIParser * * back();
        EA::ArgScript::cIParser * * back() const;
        void push_back();
        void push_back(EA::ArgScript::cIParser * *);
        void pop_back();
        void insert(EA::ArgScript::cIParser * *, unsigned int, EA::ArgScript::cIParser * *);
        EA::ArgScript::cIParser * * insert(EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *);
        EA::ArgScript::cIParser * * erase(EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *);
        EA::ArgScript::cIParser * * erase(EA::ArgScript::cIParser * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::ArgScript::cIParser * *);
    protected:
        void DoDestroyValues(EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *);
        void DoAssignValues(unsigned int, EA::ArgScript::cIParser * *);
        void DoInsertValues(EA::ArgScript::cIParser * *, unsigned int, EA::ArgScript::cIParser * *);
        void DoInsertValue(EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
