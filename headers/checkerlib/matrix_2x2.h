#pragma once
#include "checkerlib/vector_2.h"
// Generated from App1.pdb TPI stream - type_index=0x14aaa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_2;
}

namespace checkerlib {
    class matrix_2x2
    {
    public:
        enum mode {
            Identity = 0,
            SkewSymmetric = 1,
            Zero = 2,
            Rows = 3,
            Columns = 4,
            Diagonal = 5,
            OuterProduct = 6,
            Rotation = 7,
        };
        enum do_not_initialize {
            DoNotInitialize = 0,
        };
        enum __unnamed {
            n = 2,
        };
        matrix_2x2(checkerlib::matrix_2x2::do_not_initialize);
        matrix_2x2(const checkerlib::matrix_2x2 *);
        matrix_2x2(float, float);
        matrix_2x2(const float, checkerlib::matrix_2x2::mode);
        matrix_2x2(const checkerlib::vector_2 *, const checkerlib::vector_2 *, checkerlib::matrix_2x2::mode);
        matrix_2x2(checkerlib::matrix_2x2::mode);
        matrix_2x2(const float *);
        matrix_2x2(float(*)[8]);
        matrix_2x2();
        checkerlib::matrix_2x2 * ConcatenateRotation(float);
        checkerlib::matrix_2x2 * ConcatenateXScale(float);
        checkerlib::matrix_2x2 * ConcatenateYScale(float);
        checkerlib::matrix_2x2 * ConcatenateScale(checkerlib::vector_2 *);
        checkerlib::matrix_2x2 * operator+=(const checkerlib::matrix_2x2 *);
        checkerlib::matrix_2x2 * operator*=(const checkerlib::matrix_2x2 *);
        checkerlib::matrix_2x2 * operator-=(const checkerlib::matrix_2x2 *);
        const float * operator()(unsigned int, unsigned int) const;
        float * operator()(unsigned int, unsigned int);
        float GetElement(int, int);
        checkerlib::matrix_2x2 * SetElement(int, int, float);
        const checkerlib::vector_2 * GetRow(unsigned int) const;
        checkerlib::vector_2 * GetRow(unsigned int);
        checkerlib::vector_2 GetColumn(unsigned int);
        const float * p() const;
        float * p();
        const float * GetElementsPointer();
        bool8 IsIdentity();
        bool8 IsZero();
        void InitIdentity();
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x10 ---
        union {
            float aElements4[4];  // was [16] in PDB dump: dim was bytes
            float aElements[4];
            float el[4];          // was [16] in PDB dump: dim was bytes
            // checkerlib::vector_2 rows[2];  // C++03: vector_2 has a ctor, illegal union member (C2621); view dropped
        };
    };

    static_assert(sizeof(matrix_2x2) == 0x10, "checkerlib::matrix_2x2 size mismatch vs pre-release PDB");
}
