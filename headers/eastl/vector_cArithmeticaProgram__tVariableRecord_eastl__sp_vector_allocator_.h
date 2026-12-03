#pragma once
#include "cArithmeticaProgram.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d31d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_ : public eastl::VectorBase_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_
    {
    public:
        vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_(const eastl::vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_ *);
        vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_(unsigned int, const cArithmeticaProgram::tVariableRecord *, const eastl::sp_vector_allocator *);
        vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cArithmeticaProgram::tVariableRecord *);
        const cArithmeticaProgram::tVariableRecord * begin() const;
        cArithmeticaProgram::tVariableRecord * begin();
        const cArithmeticaProgram::tVariableRecord * end() const;
        cArithmeticaProgram::tVariableRecord * end();
        eastl::reverse_iterator<cArithmeticaProgram::tVariableRecord const *> rbegin() const;
        eastl::reverse_iterator<cArithmeticaProgram::tVariableRecord *> rbegin();
        eastl::reverse_iterator<cArithmeticaProgram::tVariableRecord const *> rend() const;
        eastl::reverse_iterator<cArithmeticaProgram::tVariableRecord *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cArithmeticaProgram::tVariableRecord *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cArithmeticaProgram::tVariableRecord * data() const;
        cArithmeticaProgram::tVariableRecord * data();
        const cArithmeticaProgram::tVariableRecord * operator[](unsigned int) const;
        cArithmeticaProgram::tVariableRecord * operator[](unsigned int);
        const cArithmeticaProgram::tVariableRecord * at(unsigned int) const;
        cArithmeticaProgram::tVariableRecord * at(unsigned int);
        const cArithmeticaProgram::tVariableRecord * front() const;
        cArithmeticaProgram::tVariableRecord * front();
        const cArithmeticaProgram::tVariableRecord * back() const;
        cArithmeticaProgram::tVariableRecord * back();
        void push_back();
        void push_back(const cArithmeticaProgram::tVariableRecord *);
        void pop_back();
        void insert(cArithmeticaProgram::tVariableRecord *, unsigned int, const cArithmeticaProgram::tVariableRecord *);
        cArithmeticaProgram::tVariableRecord * insert(cArithmeticaProgram::tVariableRecord *, const cArithmeticaProgram::tVariableRecord *);
        cArithmeticaProgram::tVariableRecord * erase(cArithmeticaProgram::tVariableRecord *, cArithmeticaProgram::tVariableRecord *);
        cArithmeticaProgram::tVariableRecord * erase(cArithmeticaProgram::tVariableRecord *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cArithmeticaProgram::tVariableRecord *);
    protected:
        void DoDestroyValues(cArithmeticaProgram::tVariableRecord *, cArithmeticaProgram::tVariableRecord *);
        void DoAssignValues(unsigned int, const cArithmeticaProgram::tVariableRecord *);
        void DoInsertValues(cArithmeticaProgram::tVariableRecord *, unsigned int, const cArithmeticaProgram::tVariableRecord *);
        void DoInsertValue(cArithmeticaProgram::tVariableRecord *, const cArithmeticaProgram::tVariableRecord *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cArithmeticaProgram__tVariableRecord_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
