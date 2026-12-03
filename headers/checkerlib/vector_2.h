#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14a7f, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_2
    {
    public:
        enum do_not_initialize {
            DoNotInitialize = 0,
        };
        enum __unnamed {
            n = 2,
        };
        vector_2(checkerlib::vector_2::do_not_initialize);
        vector_2(const checkerlib::vector_2 *);
        vector_2(float, float);
        vector_2(const float *);
        vector_2();
        const float * operator()(unsigned int) const;
        float * operator()(unsigned int);
        const float * operator[](unsigned int) const;
        float * operator[](unsigned int);
        float GetElement(int);
        float GetX();
        float GetY();
        void SetElement(int, float);
        void SetX(float);
        void SetY(float);
        const float * p() const;
        float * p();
        float * GetElementsPointer();
        float * GetElements();
        float * Elements();
        const float * Elements() const;
        checkerlib::vector_2 * operator+=(const checkerlib::vector_2 *);
        checkerlib::vector_2 * operator-=(const checkerlib::vector_2 *);
        checkerlib::vector_2 * operator*=(const float);
        checkerlib::vector_2 * operator/=(const float);
        bool8 IsZero();
        checkerlib::vector_2 * Normalize(float *);
        float Length();
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x8 ---
        union {
            struct { float x; float y; };
            float aElements[2];  // was [8] in PDB dump: dim was bytes
            float el[2];         // was [8] in PDB dump: dim was bytes
        };
    };

    static_assert(sizeof(vector_2) == 0x8, "checkerlib::vector_2 size mismatch vs pre-release PDB");
}
