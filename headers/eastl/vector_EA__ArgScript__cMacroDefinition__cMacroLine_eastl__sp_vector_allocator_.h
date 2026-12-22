#pragma once
#include "EA/ArgScript/cMacroDefinition_cMacroLine.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42e91, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_(const eastl::vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_ *);
        vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_(unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        const EA::ArgScript::cMacroDefinition_cMacroLine * begin() const;
        EA::ArgScript::cMacroDefinition_cMacroLine * begin();
        const EA::ArgScript::cMacroDefinition_cMacroLine * end() const;
        EA::ArgScript::cMacroDefinition_cMacroLine * end();
        eastl::reverse_iterator<EA::ArgScript::cMacroDefinition_cMacroLine const *> rbegin() const;
        eastl::reverse_iterator<EA::ArgScript::cMacroDefinition_cMacroLine *> rbegin();
        eastl::reverse_iterator<EA::ArgScript::cMacroDefinition_cMacroLine const *> rend() const;
        eastl::reverse_iterator<EA::ArgScript::cMacroDefinition_cMacroLine *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ArgScript::cMacroDefinition_cMacroLine * data() const;
        EA::ArgScript::cMacroDefinition_cMacroLine * data();
        const EA::ArgScript::cMacroDefinition_cMacroLine * operator[](unsigned int) const;
        EA::ArgScript::cMacroDefinition_cMacroLine * operator[](unsigned int);
        const EA::ArgScript::cMacroDefinition_cMacroLine * at(unsigned int) const;
        EA::ArgScript::cMacroDefinition_cMacroLine * at(unsigned int);
        const EA::ArgScript::cMacroDefinition_cMacroLine * front() const;
        EA::ArgScript::cMacroDefinition_cMacroLine * front();
        const EA::ArgScript::cMacroDefinition_cMacroLine * back() const;
        EA::ArgScript::cMacroDefinition_cMacroLine * back();
        void push_back();
        void push_back(const EA::ArgScript::cMacroDefinition_cMacroLine *);
        void pop_back();
        void insert(EA::ArgScript::cMacroDefinition_cMacroLine *, unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        EA::ArgScript::cMacroDefinition_cMacroLine * insert(EA::ArgScript::cMacroDefinition_cMacroLine *, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        EA::ArgScript::cMacroDefinition_cMacroLine * erase(EA::ArgScript::cMacroDefinition_cMacroLine *, EA::ArgScript::cMacroDefinition_cMacroLine *);
        EA::ArgScript::cMacroDefinition_cMacroLine * erase(EA::ArgScript::cMacroDefinition_cMacroLine *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ArgScript::cMacroDefinition_cMacroLine *);
    protected:
        void DoDestroyValues(EA::ArgScript::cMacroDefinition_cMacroLine *, EA::ArgScript::cMacroDefinition_cMacroLine *);
        void DoAssignValues(unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        void DoInsertValues(EA::ArgScript::cMacroDefinition_cMacroLine *, unsigned int, const EA::ArgScript::cMacroDefinition_cMacroLine *);
        void DoInsertValue(EA::ArgScript::cMacroDefinition_cMacroLine *, const EA::ArgScript::cMacroDefinition_cMacroLine *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
