#pragma once
// Stub definition for cSPTransform - a global (no namespace) transform
// type used throughout SP game code, analogous to cSPVector3.h.
// Size: 0x38 (56 bytes) - PDB-CONFIRMED via element size in
// eastl::fixed_vector_allocator_56_16_4_0_1_ / _56_64_4_0_1_ (used by
// fixed_vector_cSPTransform_16_1_ / _64_1_, aligned_buffer element stride).
// Internal layout (3x3 rotation matrix as 3 row vectors + position + scale)
// is a GEOMETRIC ASSUMPTION consistent with the 56-byte total - not
// individually verified field-by-field against the PDB.
// Not in a namespace - referenced as bare 'cSPTransform' everywhere.
#include "cSPVector3.h"

class cSPTransform
{
public:
    cSPVector3 mRight;     // 0x0
    cSPVector3 mUp;        // 0xc
    cSPVector3 mForward;   // 0x18
    cSPVector3 mPosition;  // 0x24
    float mScale;          // 0x30
    float mPad;            // 0x34
    cSPTransform();
    cSPTransform(const cSPTransform *);
    void PreRotateY(float);
};
