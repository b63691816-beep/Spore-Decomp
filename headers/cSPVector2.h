#pragma once
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "cSPMatrix4.h"
// Stub definition for cSPVector2 - a global (no namespace) 2D float vector
// type used throughout SP game code, analogous to cSPVector3.h.
// Size: 0x8 (8 bytes) = 2 floats, CONFIRMED from a real PDB size record
// (eastl::pair_cSPVector2_int_, second member at offset 0x8, App1.pdb
// type_index=0x2bace) - unlike cSPQuaternion/cSPMatrix4, this size is
// PDB-verified, not a geometric assumption.
// Not in a namespace - referenced as bare 'cSPVector2' everywhere.

class cSPVector2
{
public:
    float x;  // 0x0
    float y;  // 0x4
    cSPVector2();
    cSPVector2(float, float);
    cSPVector2(const cSPVector2 *);
};
