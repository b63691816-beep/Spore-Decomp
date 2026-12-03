#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14acb, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3
    {
    public:
        enum do_not_initialize {
            DoNotInitialize = 0,
        };
        enum __unnamed {
            n = 3,
        };
        vector_3(checkerlib::vector_3::do_not_initialize);
        vector_3(const checkerlib::vector_3 *);
        vector_3(float, float, float);
        vector_3(const float *);
        vector_3();
        const float * operator()(unsigned int) const;
        float * operator()(unsigned int);
        const float * operator[](unsigned int) const;
        float * operator[](unsigned int);
        void CopyTo(float *);
        float GetElement(int);
        float GetX();
        float GetY();
        float GetZ();
        void SetElement(int, float);
        void SetX(float);
        void SetY(float);
        void SetZ(float);
        const float * p() const;
        float * p();
        float * GetElementsPointer();
        float * GetElements();
        float * Elements();
        const float * Elements() const;
        checkerlib::vector_3 * operator+=(const checkerlib::vector_3 *);
        checkerlib::vector_3 * operator-=(const checkerlib::vector_3 *);
        checkerlib::vector_3 * operator*=(const float);
        checkerlib::vector_3 * operator/=(const float);
        bool8 IsZero();
        checkerlib::vector_3 * Normalize(float *);
        float Length();
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0xc ---
        union {
            struct { float x; float y; float z; };
            struct { float x1; float x2; float x3; };
            float aElements[3];  // was [12] in PDB dump: dim was bytes
            float el[3];         // was [12] in PDB dump: dim was bytes
        };
    };

    static_assert(sizeof(vector_3) == 0xc, "checkerlib::vector_3 size mismatch vs pre-release PDB");
}
