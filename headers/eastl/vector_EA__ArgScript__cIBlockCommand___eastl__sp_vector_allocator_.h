#pragma once
namespace EA { namespace ArgScript { class cIBlockCommand; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42fea, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_(unsigned int, EA::ArgScript::cIBlockCommand * *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::ArgScript::cIBlockCommand * *);
        EA::ArgScript::cIBlockCommand * * begin();
        EA::ArgScript::cIBlockCommand * * begin() const;
        EA::ArgScript::cIBlockCommand * * end();
        EA::ArgScript::cIBlockCommand * * end() const;
        eastl::reverse_iterator<EA::ArgScript::cIBlockCommand * const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cIBlockCommand * *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cIBlockCommand * const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cIBlockCommand * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::ArgScript::cIBlockCommand * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::ArgScript::cIBlockCommand * * data();
        EA::ArgScript::cIBlockCommand * * data() const;
        EA::ArgScript::cIBlockCommand * * operator[](unsigned int);
        EA::ArgScript::cIBlockCommand * * operator[](unsigned int) const;
        EA::ArgScript::cIBlockCommand * * at(unsigned int);
        EA::ArgScript::cIBlockCommand * * at(unsigned int) const;
        EA::ArgScript::cIBlockCommand * * front();
        EA::ArgScript::cIBlockCommand * * front() const;
        EA::ArgScript::cIBlockCommand * * back();
        EA::ArgScript::cIBlockCommand * * back() const;
        void push_back();
        void push_back(EA::ArgScript::cIBlockCommand * *);
        void pop_back();
        void insert(EA::ArgScript::cIBlockCommand * *, unsigned int, EA::ArgScript::cIBlockCommand * *);
        EA::ArgScript::cIBlockCommand * * insert(EA::ArgScript::cIBlockCommand * *, EA::ArgScript::cIBlockCommand * *);
        EA::ArgScript::cIBlockCommand * * erase(EA::ArgScript::cIBlockCommand * *, EA::ArgScript::cIBlockCommand * *);
        EA::ArgScript::cIBlockCommand * * erase(EA::ArgScript::cIBlockCommand * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::ArgScript::cIBlockCommand * *);
    protected:
        void DoDestroyValues(EA::ArgScript::cIBlockCommand * *, EA::ArgScript::cIBlockCommand * *);
        void DoAssignValues(unsigned int, EA::ArgScript::cIBlockCommand * *);
        void DoInsertValues(EA::ArgScript::cIBlockCommand * *, unsigned int, EA::ArgScript::cIBlockCommand * *);
        void DoInsertValue(EA::ArgScript::cIBlockCommand * *, EA::ArgScript::cIBlockCommand * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
