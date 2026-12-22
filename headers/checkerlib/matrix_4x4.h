#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_4.h"
namespace checkerlib { class matrix_3x3; }
// Generated from App1.pdb TPI stream - type_index=0x14b5f, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_4;
}

namespace checkerlib {
    class matrix_4x4
    {
    public:
        enum mode {
            Identity = 0,
            Zero = 1,
            Rows = 2,
            Columns = 3,
            Diagonal = 4,
            OuterProduct = 5,
        };
        enum do_not_initialize {
            DoNotInitialize = 0,
        };
        enum __unnamed {
            n = 4,
        };
        matrix_4x4(checkerlib::matrix_4x4::do_not_initialize);
        matrix_4x4(const checkerlib::matrix_4x4 *);
        matrix_4x4(const checkerlib::vector_4 *, const checkerlib::vector_4 *, checkerlib::matrix_4x4::mode);
        matrix_4x4(const float, checkerlib::matrix_4x4::mode);
        matrix_4x4(const checkerlib::vector_4 *, const checkerlib::vector_4 *, const checkerlib::vector_4 *, const checkerlib::vector_4 *, checkerlib::matrix_4x4::mode);
        matrix_4x4(checkerlib::matrix_4x4::mode);
        matrix_4x4(const float *);
        matrix_4x4(float(*)[16]);
        matrix_4x4();
        checkerlib::matrix_4x4 * operator+=(const checkerlib::matrix_4x4 *);
        checkerlib::matrix_4x4 * operator*=(const checkerlib::matrix_4x4 *);
        checkerlib::matrix_4x4 * operator-=(const checkerlib::matrix_4x4 *);
        const float * operator()(unsigned int, unsigned int) const;
        float * operator()(unsigned int, unsigned int);
        float GetElement(int, int);
        checkerlib::matrix_4x4 * SetElement(int, int, float);
        checkerlib::vector_4 * GetRow(unsigned int);
        const checkerlib::vector_4 * GetRow(unsigned int) const;
        checkerlib::vector_4 GetColumn(unsigned int);
        checkerlib::matrix_4x4 * SetRow(unsigned int, const checkerlib::vector_4 *);
        checkerlib::matrix_4x4 * SetColumn(unsigned int, const checkerlib::vector_4 *);
        checkerlib::matrix_4x4 * SetUpper3x3(const checkerlib::matrix_3x3 *);
        checkerlib::matrix_3x3 GetUpper3x3();
        const float * p() const;
        float * p();
        const float * GetElementsPointer();
        bool8 IsIdentity();
        bool8 IsZero();
        void InitIdentity();
        void InitZero();
        void InitWith(const checkerlib::vector_4 *, const checkerlib::vector_4 *, const checkerlib::vector_4 *, const checkerlib::vector_4 *);
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x40 ---
        union {
            float aElements16[16];  // was [64] in PDB dump: dim was bytes
            float aElements[16];
            float el[16];           // was [64] in PDB dump: dim was bytes
            // checkerlib::vector_4 rows[4];  // C++03: vector_4 has a ctor, illegal union member (C2621); view dropped
        };
    };

    static_assert(sizeof(matrix_4x4) == 0x40, "checkerlib::matrix_4x4 size mismatch vs pre-release PDB");
}
