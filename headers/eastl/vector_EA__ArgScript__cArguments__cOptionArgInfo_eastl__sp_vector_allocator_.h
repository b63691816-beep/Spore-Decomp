#pragma once
#include "EA/ArgScript/cArguments_cOptionArgInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x470a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *);
        const EA::ArgScript::cArguments_cOptionArgInfo * begin() const;
        EA::ArgScript::cArguments_cOptionArgInfo * begin();
        const EA::ArgScript::cArguments_cOptionArgInfo * end() const;
        EA::ArgScript::cArguments_cOptionArgInfo * end();
        eastl::reverse_iterator<EA::ArgScript::cArguments_cOptionArgInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cArguments_cOptionArgInfo *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cArguments_cOptionArgInfo const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cArguments_cOptionArgInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cArguments_cOptionArgInfo * data() const;
        EA::ArgScript::cArguments_cOptionArgInfo * data();
        const EA::ArgScript::cArguments_cOptionArgInfo * operator[](unsigned int) const;
        EA::ArgScript::cArguments_cOptionArgInfo * operator[](unsigned int);
        const EA::ArgScript::cArguments_cOptionArgInfo * at(unsigned int) const;
        EA::ArgScript::cArguments_cOptionArgInfo * at(unsigned int);
        const EA::ArgScript::cArguments_cOptionArgInfo * front() const;
        EA::ArgScript::cArguments_cOptionArgInfo * front();
        const EA::ArgScript::cArguments_cOptionArgInfo * back() const;
        EA::ArgScript::cArguments_cOptionArgInfo * back();
        void push_back();
        void push_back(const EA::ArgScript::cArguments_cOptionArgInfo *);
        void pop_back();
        void insert(EA::ArgScript::cArguments_cOptionArgInfo *, unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *);
        EA::ArgScript::cArguments_cOptionArgInfo * insert(EA::ArgScript::cArguments_cOptionArgInfo *, const EA::ArgScript::cArguments_cOptionArgInfo *);
        EA::ArgScript::cArguments_cOptionArgInfo * erase(EA::ArgScript::cArguments_cOptionArgInfo *, EA::ArgScript::cArguments_cOptionArgInfo *);
        EA::ArgScript::cArguments_cOptionArgInfo * erase(EA::ArgScript::cArguments_cOptionArgInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cArguments_cOptionArgInfo *);
    protected:
        void DoDestroyValues(EA::ArgScript::cArguments_cOptionArgInfo *, EA::ArgScript::cArguments_cOptionArgInfo *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *);
        void DoInsertValues(EA::ArgScript::cArguments_cOptionArgInfo *, unsigned int, const EA::ArgScript::cArguments_cOptionArgInfo *);
        void DoInsertValue(EA::ArgScript::cArguments_cOptionArgInfo *, const EA::ArgScript::cArguments_cOptionArgInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
