#pragma once
#include "checkerlib/vector_3.h"
// Generated from App1.pdb TPI stream - type_index=0x14b2e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}

namespace checkerlib {
    class vector_4
    {
    public:
        enum do_not_initialize {
            DoNotInitialize = 0,
        };
        enum __unnamed {
            n = 4,
        };
        vector_4(checkerlib::vector_4::do_not_initialize);
        vector_4(const checkerlib::vector_4 *);
        vector_4(checkerlib::vector_3, float);
        vector_4(float, float, float, float);
        vector_4(const float *);
        vector_4();
        const float * operator()(unsigned int) const;
        float * operator()(unsigned int);
        const float * operator[](unsigned int) const;
        float * operator[](unsigned int);
        float GetElement(int);
        float GetX();
        float GetY();
        float GetZ();
        float GetW();
        void SetElement(int, float);
        void SetX(float);
        void SetY(float);
        void SetZ(float);
        void SetW(float);
        const float * p() const;
        float * p();
        float * GetElementsPointer();
        float * GetElements();
        float * Elements();
        const float * Elements() const;
        checkerlib::vector_4 * operator+=(const checkerlib::vector_4 *);
        checkerlib::vector_4 * operator-=(const checkerlib::vector_4 *);
        checkerlib::vector_4 * operator*=(const float);
        checkerlib::vector_4 * operator/=(const float);
        bool8 IsZero();
        checkerlib::vector_4 * Normalize(float *);
        float Length();
        // --- PDB dump flattened a union; reconstructed, sizeof stays 0x10 ---
        union {
            struct { float x; float y; float z; float w; };
            float aElements[4];  // was [16] in PDB dump: dim was bytes
            float el[4];         // was [16] in PDB dump: dim was bytes
            // struct { checkerlib::vector_3 v; float rw; };  // C++03: vector_3 has a ctor, illegal union member (C2621); view dropped
        };
    };

    static_assert(sizeof(vector_4) == 0x10, "checkerlib::vector_4 size mismatch vs pre-release PDB");
}
