#pragma once
#include "cArithmeticaProgram.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f860, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_ : public eastl::VectorBase_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_
    {
    public:
        vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_(const eastl::vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_ *);
        vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_(unsigned int, const cArithmeticaProgram::tLabel *, const eastl::sp_vector_allocator *);
        vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cArithmeticaProgram::tLabel *);
        const cArithmeticaProgram::tLabel * begin() const;
        cArithmeticaProgram::tLabel * begin();
        const cArithmeticaProgram::tLabel * end() const;
        cArithmeticaProgram::tLabel * end();
        eastl::reverse_iterator<cArithmeticaProgram::tLabel const *> rbegin() const;
        eastl::reverse_iterator<cArithmeticaProgram::tLabel *> rbegin();
        eastl::reverse_iterator<cArithmeticaProgram::tLabel const *> rend() const;
        eastl::reverse_iterator<cArithmeticaProgram::tLabel *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cArithmeticaProgram::tLabel *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cArithmeticaProgram::tLabel * data() const;
        cArithmeticaProgram::tLabel * data();
        const cArithmeticaProgram::tLabel * operator[](unsigned int) const;
        cArithmeticaProgram::tLabel * operator[](unsigned int);
        const cArithmeticaProgram::tLabel * at(unsigned int) const;
        cArithmeticaProgram::tLabel * at(unsigned int);
        const cArithmeticaProgram::tLabel * front() const;
        cArithmeticaProgram::tLabel * front();
        const cArithmeticaProgram::tLabel * back() const;
        cArithmeticaProgram::tLabel * back();
        void push_back();
        void push_back(const cArithmeticaProgram::tLabel *);
        void pop_back();
        void insert(cArithmeticaProgram::tLabel *, unsigned int, const cArithmeticaProgram::tLabel *);
        cArithmeticaProgram::tLabel * insert(cArithmeticaProgram::tLabel *, const cArithmeticaProgram::tLabel *);
        cArithmeticaProgram::tLabel * erase(cArithmeticaProgram::tLabel *, cArithmeticaProgram::tLabel *);
        cArithmeticaProgram::tLabel * erase(cArithmeticaProgram::tLabel *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cArithmeticaProgram::tLabel *);
    protected:
        void DoDestroyValues(cArithmeticaProgram::tLabel *, cArithmeticaProgram::tLabel *);
        void DoAssignValues(unsigned int, const cArithmeticaProgram::tLabel *);
        void DoInsertValues(cArithmeticaProgram::tLabel *, unsigned int, const cArithmeticaProgram::tLabel *);
        void DoInsertValue(cArithmeticaProgram::tLabel *, const cArithmeticaProgram::tLabel *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cArithmeticaProgram__tLabel_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
