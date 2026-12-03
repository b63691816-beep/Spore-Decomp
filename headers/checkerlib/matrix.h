#pragma once
#include "checkerlib/sgefac/FULL.h"
// Generated from App1.pdb TPI stream - type_index=0x14b8d, size=0xfa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    namespace sgefac {
        class FULL;
    }
}

namespace checkerlib {
    class matrix
    {
    public:
        matrix(const checkerlib::matrix *);
        matrix(int, bool8);
        matrix(int, int, bool8);
        int GetRows();
        int GetColumns();
        const float * operator()(int, int) const;
        float * operator()(int, int);
        ~matrix();
        void Initialize(int, int, bool8);
        void Uninitialize();
        checkerlib::sgefac::FULL Matrix;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(matrix) == 0xfa8, "checkerlib::matrix size mismatch vs pre-release PDB");
}
