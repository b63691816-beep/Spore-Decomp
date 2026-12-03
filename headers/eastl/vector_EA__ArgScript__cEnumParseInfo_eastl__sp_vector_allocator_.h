#pragma once
namespace EA { namespace ArgScript { class cEnumParseInfo; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47152, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cEnumParseInfo *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cEnumParseInfo *);
        const EA::ArgScript::cEnumParseInfo * begin() const;
        EA::ArgScript::cEnumParseInfo * begin();
        const EA::ArgScript::cEnumParseInfo * end() const;
        EA::ArgScript::cEnumParseInfo * end();
        eastl::reverse_iterator<EA::ArgScript::cEnumParseInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cEnumParseInfo *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cEnumParseInfo const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cEnumParseInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cEnumParseInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cEnumParseInfo * data() const;
        EA::ArgScript::cEnumParseInfo * data();
        const EA::ArgScript::cEnumParseInfo * operator[](unsigned int) const;
        EA::ArgScript::cEnumParseInfo * operator[](unsigned int);
        const EA::ArgScript::cEnumParseInfo * at(unsigned int) const;
        EA::ArgScript::cEnumParseInfo * at(unsigned int);
        const EA::ArgScript::cEnumParseInfo * front() const;
        EA::ArgScript::cEnumParseInfo * front();
        const EA::ArgScript::cEnumParseInfo * back() const;
        EA::ArgScript::cEnumParseInfo * back();
        void push_back();
        void push_back(const EA::ArgScript::cEnumParseInfo *);
        void pop_back();
        void insert(EA::ArgScript::cEnumParseInfo *, unsigned int, const EA::ArgScript::cEnumParseInfo *);
        EA::ArgScript::cEnumParseInfo * insert(EA::ArgScript::cEnumParseInfo *, const EA::ArgScript::cEnumParseInfo *);
        EA::ArgScript::cEnumParseInfo * erase(EA::ArgScript::cEnumParseInfo *, EA::ArgScript::cEnumParseInfo *);
        EA::ArgScript::cEnumParseInfo * erase(EA::ArgScript::cEnumParseInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cEnumParseInfo *);
    protected:
        void DoDestroyValues(EA::ArgScript::cEnumParseInfo *, EA::ArgScript::cEnumParseInfo *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cEnumParseInfo *);
        void DoInsertValues(EA::ArgScript::cEnumParseInfo *, unsigned int, const EA::ArgScript::cEnumParseInfo *);
        void DoInsertValue(EA::ArgScript::cEnumParseInfo *, const EA::ArgScript::cEnumParseInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cEnumParseInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
