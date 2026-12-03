#pragma once
#include "EA/ArgScript/cFileParser_cInputFileSpec.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4fd49, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *);
        const EA::ArgScript::cFileParser_cInputFileSpec * begin() const;
        EA::ArgScript::cFileParser_cInputFileSpec * begin();
        const EA::ArgScript::cFileParser_cInputFileSpec * end() const;
        EA::ArgScript::cFileParser_cInputFileSpec * end();
        eastl::reverse_iterator<EA::ArgScript::cFileParser_cInputFileSpec const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cFileParser_cInputFileSpec *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cFileParser_cInputFileSpec const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cFileParser_cInputFileSpec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cFileParser_cInputFileSpec * data() const;
        EA::ArgScript::cFileParser_cInputFileSpec * data();
        const EA::ArgScript::cFileParser_cInputFileSpec * operator[](unsigned int) const;
        EA::ArgScript::cFileParser_cInputFileSpec * operator[](unsigned int);
        const EA::ArgScript::cFileParser_cInputFileSpec * at(unsigned int) const;
        EA::ArgScript::cFileParser_cInputFileSpec * at(unsigned int);
        const EA::ArgScript::cFileParser_cInputFileSpec * front() const;
        EA::ArgScript::cFileParser_cInputFileSpec * front();
        const EA::ArgScript::cFileParser_cInputFileSpec * back() const;
        EA::ArgScript::cFileParser_cInputFileSpec * back();
        void push_back();
        void push_back(const EA::ArgScript::cFileParser_cInputFileSpec *);
        void pop_back();
        void insert(EA::ArgScript::cFileParser_cInputFileSpec *, unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *);
        EA::ArgScript::cFileParser_cInputFileSpec * insert(EA::ArgScript::cFileParser_cInputFileSpec *, const EA::ArgScript::cFileParser_cInputFileSpec *);
        EA::ArgScript::cFileParser_cInputFileSpec * erase(EA::ArgScript::cFileParser_cInputFileSpec *, EA::ArgScript::cFileParser_cInputFileSpec *);
        EA::ArgScript::cFileParser_cInputFileSpec * erase(EA::ArgScript::cFileParser_cInputFileSpec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cFileParser_cInputFileSpec *);
    protected:
        void DoDestroyValues(EA::ArgScript::cFileParser_cInputFileSpec *, EA::ArgScript::cFileParser_cInputFileSpec *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *);
        void DoInsertValues(EA::ArgScript::cFileParser_cInputFileSpec *, unsigned int, const EA::ArgScript::cFileParser_cInputFileSpec *);
        void DoInsertValue(EA::ArgScript::cFileParser_cInputFileSpec *, const EA::ArgScript::cFileParser_cInputFileSpec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
