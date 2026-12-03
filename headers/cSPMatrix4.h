#pragma once
// Stub definition for cSPMatrix4 - a global (no namespace) 4x4 matrix
// type used throughout SP game code, analogous to cSPVector3.h.
// Size inferred as standard 4x4 float matrix (64 bytes) - NOT verified
// against a PDB size record (none found with an exact byte offset for
// this type); safe assumption for compilability, revisit if precise
// layout is needed later.
// Not in a namespace - referenced as bare 'cSPMatrix4' everywhere.
#include "cSPVector3.h"

class cSPMatrix4
{
public:
    float m[4][4];  // 0x0 - 0x40
    cSPMatrix4();
    cSPMatrix4(const cSPMatrix4 *);
};
