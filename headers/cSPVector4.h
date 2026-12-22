#pragma once
#include "cSPVector3.h"
// Stub definition for cSPVector4 - a global (no namespace) 4D float
// vector type used throughout SP game code, analogous to cSPVector3.h.
// Size: 0x10 (16 bytes) = 4 floats - PDB-CONFIRMED via element size in
// eastl::fixed_vector_allocator_16_8_4_0_1_ / _16_16_4_0_1_ (used by
// fixed_vector_cSPVector4_8_1_ / _16_1_).
// Not in a namespace - referenced as bare 'cSPVector4' everywhere.

class cSPVector4
{
public:
    float x;  // 0x0
    float y;  // 0x4
    float z;  // 0x8
    float w;  // 0xc
    cSPVector4();
    cSPVector4(float, float, float, float);
    cSPVector4(const cSPVector4 *);
};
