#pragma once
namespace EA { namespace ArgScript { class cArgInfo; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25ef7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cArgInfo *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cArgInfo *);
        const EA::ArgScript::cArgInfo * begin() const;
        EA::ArgScript::cArgInfo * begin();
        const EA::ArgScript::cArgInfo * end() const;
        EA::ArgScript::cArgInfo * end();
        eastl::reverse_iterator<EA::ArgScript::cArgInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cArgInfo *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cArgInfo const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cArgInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cArgInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cArgInfo * data() const;
        EA::ArgScript::cArgInfo * data();
        const EA::ArgScript::cArgInfo * operator[](unsigned int) const;
        EA::ArgScript::cArgInfo * operator[](unsigned int);
        const EA::ArgScript::cArgInfo * at(unsigned int) const;
        EA::ArgScript::cArgInfo * at(unsigned int);
        const EA::ArgScript::cArgInfo * front() const;
        EA::ArgScript::cArgInfo * front();
        const EA::ArgScript::cArgInfo * back() const;
        EA::ArgScript::cArgInfo * back();
        void push_back();
        void push_back(const EA::ArgScript::cArgInfo *);
        void pop_back();
        void insert(EA::ArgScript::cArgInfo *, unsigned int, const EA::ArgScript::cArgInfo *);
        EA::ArgScript::cArgInfo * insert(EA::ArgScript::cArgInfo *, const EA::ArgScript::cArgInfo *);
        EA::ArgScript::cArgInfo * erase(EA::ArgScript::cArgInfo *, EA::ArgScript::cArgInfo *);
        EA::ArgScript::cArgInfo * erase(EA::ArgScript::cArgInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cArgInfo *);
    protected:
        void DoDestroyValues(EA::ArgScript::cArgInfo *, EA::ArgScript::cArgInfo *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cArgInfo *);
        void DoInsertValues(EA::ArgScript::cArgInfo *, unsigned int, const EA::ArgScript::cArgInfo *);
        void DoInsertValue(EA::ArgScript::cArgInfo *, const EA::ArgScript::cArgInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
