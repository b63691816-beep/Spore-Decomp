#pragma once
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream - type_index=0x14b0c, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}

namespace checkerlib {
    class matrix_3x3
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
            XRotation = 7,
            YRotation = 8,
            ZRotation = 9,
            DoNotInitialize = 10,
        };
        enum do_not_initialize {
            DoNotInitialize_Simple = 0,
        };
        enum __unnamed {
            n = 3,
        };
        matrix_3x3(checkerlib::matrix_3x3::do_not_initialize);
        matrix_3x3(const checkerlib::matrix_3x3 *);
        matrix_3x3(const checkerlib::vector_3 *, const checkerlib::vector_3 *, const checkerlib::vector_3 *);
        matrix_3x3(const checkerlib::vector_3 *, float, float);
        matrix_3x3(const checkerlib::vector_3 *, float);
        matrix_3x3(const checkerlib::vector_3 *, const checkerlib::vector_3 *, checkerlib::matrix_3x3::mode);
        matrix_3x3(const float, const float, checkerlib::matrix_3x3::mode);
        matrix_3x3(const float, checkerlib::matrix_3x3::mode);
        matrix_3x3(const checkerlib::vector_3 *, const checkerlib::vector_3 *, const checkerlib::vector_3 *, checkerlib::matrix_3x3::mode);
        matrix_3x3(const checkerlib::vector_3 *, checkerlib::matrix_3x3::mode);
        matrix_3x3(checkerlib::matrix_3x3::mode);
        matrix_3x3(float, float, float, float, float, float, float, float, float);
        matrix_3x3(const float *);
        matrix_3x3(float (*)[12]);
        matrix_3x3();
        checkerlib::matrix_3x3 * ConcatenateXRotation(float, float);
        checkerlib::matrix_3x3 * ConcatenateXRotation(float);
        checkerlib::matrix_3x3 * ConcatenateYRotation(float, float);
        checkerlib::matrix_3x3 * ConcatenateYRotation(float);
        checkerlib::matrix_3x3 * ConcatenateZRotation(float, float);
        checkerlib::matrix_3x3 * ConcatenateZRotation(float);
        checkerlib::matrix_3x3 * PreConcatenateXRotation(float, float);
        checkerlib::matrix_3x3 * PreConcatenateXRotation(float);
        checkerlib::matrix_3x3 * PreConcatenateYRotation(float, float);
        checkerlib::matrix_3x3 * PreConcatenateYRotation(float);
        checkerlib::matrix_3x3 * PreConcatenateZRotation(float, float);
        checkerlib::matrix_3x3 * PreConcatenateZRotation(float);
        checkerlib::matrix_3x3 * ConcatenateXScale(float);
        checkerlib::matrix_3x3 * ConcatenateYScale(float);
        checkerlib::matrix_3x3 * ConcatenateZScale(float);
        checkerlib::matrix_3x3 * ConcatenateScale(checkerlib::vector_3 *);
        checkerlib::matrix_3x3 * operator+=(const checkerlib::matrix_3x3 *);
        checkerlib::matrix_3x3 * operator*=(const checkerlib::matrix_3x3 *);
        checkerlib::matrix_3x3 * operator*=(float);
        checkerlib::matrix_3x3 * operator-=(const checkerlib::matrix_3x3 *);
        const float * operator()(unsigned int, unsigned int) const;
        float * operator()(unsigned int, unsigned int);
        float GetElement(int, int);
        checkerlib::matrix_3x3 * SetElement(int, int, float);
        const checkerlib::vector_3 * GetRow(unsigned int) const;
        checkerlib::vector_3 * GetRow(unsigned int);
        checkerlib::vector_3 GetColumn(unsigned int);
        checkerlib::matrix_3x3 * SetRow(unsigned int, const checkerlib::vector_3 *);
        checkerlib::matrix_3x3 * SetColumn(unsigned int, const checkerlib::vector_3 *);
        const float * p() const;
        float * p();
        const float * GetElementsPointer();
        bool8 IsIdentity();
        bool8 IsZero();
        void InitIdentity();
        void InitWith(const checkerlib::vector_3 *, const checkerlib::vector_3 *, const checkerlib::vector_3 *);
        void InitWith(const checkerlib::vector_3 *, float, float);
        void InitWith(const checkerlib::vector_3 *, float);
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x24 ---
        union {
            float aElements9[9];  // was [36] in PDB dump: dim was bytes
            float aElements[9];
            float el[9];          // was [36] in PDB dump: dim was bytes
            struct { float a11; float a12; float a13; float a21; float a22; float a23; float a31; float a32; float a33; };
            struct { float xx; float xy; float xz; float yx; float yy; float yz; float zx; float zy; float zz; };
            // checkerlib::vector_3 rows[3];  // C++03: vector_3 has a ctor, illegal union member (C2621); view dropped
        };
    };

    static_assert(sizeof(matrix_3x3) == 0x24, "checkerlib::matrix_3x3 size mismatch vs pre-release PDB");
}
