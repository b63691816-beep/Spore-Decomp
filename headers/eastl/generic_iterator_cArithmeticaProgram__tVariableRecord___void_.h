#pragma once
#include "cArithmeticaProgram.h"
// Generated from App1.pdb TPI stream - type_index=0x4d2b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_cArithmeticaProgram__tVariableRecord___void_
    {
    protected:
        cArithmeticaProgram::tVariableRecord * mIterator;  // 0x0
    public:
        generic_iterator_cArithmeticaProgram__tVariableRecord___void_(const eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ *);
        generic_iterator_cArithmeticaProgram__tVariableRecord___void_(cArithmeticaProgram::tVariableRecord * *);
        generic_iterator_cArithmeticaProgram__tVariableRecord___void_();
        cArithmeticaProgram::tVariableRecord * operator*();
        cArithmeticaProgram::tVariableRecord * operator->();
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ operator++(int);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ * operator++();
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ operator--(int);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ * operator--();
        cArithmeticaProgram::tVariableRecord * operator[](const int *);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ * operator+=(const int *);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ operator+(const int *);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ * operator-=(const int *);
        eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ operator-(const int *);
        cArithmeticaProgram::tVariableRecord * * base();
    };

    static_assert(sizeof(generic_iterator_cArithmeticaProgram__tVariableRecord___void_) == 0x4, "eastl::generic_iterator_cArithmeticaProgram__tVariableRecord___void_ size mismatch vs pre-release PDB");
}
