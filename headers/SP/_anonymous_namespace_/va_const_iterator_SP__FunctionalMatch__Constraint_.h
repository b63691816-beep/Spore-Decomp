#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3f5bb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        class Constraint;
    }
}

namespace SP {
    namespace {
        class va_const_iterator_SP__FunctionalMatch__Constraint_
        {
        public:
            va_const_iterator_SP__FunctionalMatch__Constraint_(const va_const_iterator_SP__FunctionalMatch__Constraint_ *);
            va_const_iterator_SP__FunctionalMatch__Constraint_(char * *);
            va_const_iterator_SP__FunctionalMatch__Constraint_();
            ~va_const_iterator_SP__FunctionalMatch__Constraint_();
            va_const_iterator_SP__FunctionalMatch__Constraint_ operator++(int);
            const va_const_iterator_SP__FunctionalMatch__Constraint_ * operator++();
            const SP::FunctionalMatch::Constraint * operator*();
            const SP::FunctionalMatch::Constraint * operator->();
            const va_const_iterator_SP__FunctionalMatch__Constraint_ * operator=(char * *);
        private:
            char * mVaList;  // 0x0
            SP::FunctionalMatch::Constraint * mpCurArg;  // 0x4
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(va_const_iterator_SP__FunctionalMatch__Constraint_) == 0x8, "SP::va_const_iterator_SP__FunctionalMatch__Constraint_ size mismatch vs pre-release PDB");
    }
}
