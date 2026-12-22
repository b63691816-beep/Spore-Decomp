#pragma once
#include "cSPVector3.h"
// Stub definition for cSPQuaternion - a global (no namespace) quaternion
// type used throughout SP game code, analogous to cSPVector3.h.
// Size inferred as standard 4-float quaternion (16 bytes) - NOT verified
// against a PDB size record (none found with an exact byte offset for
// this type); safe assumption for compilability, revisit if precise
// layout is needed later.
// Not in a namespace - referenced as bare 'cSPQuaternion' everywhere.

class cSPQuaternion
{
public:
    float x;  // 0x0
    float y;  // 0x4
    float z;  // 0x8
    float w;  // 0xc
    cSPQuaternion();
    cSPQuaternion(float, float, float, float);
    cSPQuaternion(const cSPQuaternion *);
};
