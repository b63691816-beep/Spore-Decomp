#pragma once
#include "EA/ArgScript/cParser_cMetaEntry.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x43029, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cParser_cMetaEntry *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cParser_cMetaEntry *);
        const EA::ArgScript::cParser_cMetaEntry * begin() const;
        EA::ArgScript::cParser_cMetaEntry * begin();
        const EA::ArgScript::cParser_cMetaEntry * end() const;
        EA::ArgScript::cParser_cMetaEntry * end();
        eastl::reverse_iterator<EA::ArgScript::cParser_cMetaEntry const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cParser_cMetaEntry *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cParser_cMetaEntry const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cParser_cMetaEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cParser_cMetaEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cParser_cMetaEntry * data() const;
        EA::ArgScript::cParser_cMetaEntry * data();
        const EA::ArgScript::cParser_cMetaEntry * operator[](unsigned int) const;
        EA::ArgScript::cParser_cMetaEntry * operator[](unsigned int);
        const EA::ArgScript::cParser_cMetaEntry * at(unsigned int) const;
        EA::ArgScript::cParser_cMetaEntry * at(unsigned int);
        const EA::ArgScript::cParser_cMetaEntry * front() const;
        EA::ArgScript::cParser_cMetaEntry * front();
        const EA::ArgScript::cParser_cMetaEntry * back() const;
        EA::ArgScript::cParser_cMetaEntry * back();
        void push_back();
        void push_back(const EA::ArgScript::cParser_cMetaEntry *);
        void pop_back();
        void insert(EA::ArgScript::cParser_cMetaEntry *, unsigned int, const EA::ArgScript::cParser_cMetaEntry *);
        EA::ArgScript::cParser_cMetaEntry * insert(EA::ArgScript::cParser_cMetaEntry *, const EA::ArgScript::cParser_cMetaEntry *);
        EA::ArgScript::cParser_cMetaEntry * erase(EA::ArgScript::cParser_cMetaEntry *, EA::ArgScript::cParser_cMetaEntry *);
        EA::ArgScript::cParser_cMetaEntry * erase(EA::ArgScript::cParser_cMetaEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cParser_cMetaEntry *);
    protected:
        void DoDestroyValues(EA::ArgScript::cParser_cMetaEntry *, EA::ArgScript::cParser_cMetaEntry *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cParser_cMetaEntry *);
        void DoInsertValues(EA::ArgScript::cParser_cMetaEntry *, unsigned int, const EA::ArgScript::cParser_cMetaEntry *);
        void DoInsertValue(EA::ArgScript::cParser_cMetaEntry *, const EA::ArgScript::cParser_cMetaEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
