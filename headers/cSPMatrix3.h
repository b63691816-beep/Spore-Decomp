#pragma once
#include "cSPMatrix4.h"
// Stub definition for cSPMatrix3 - a global (no namespace) 3x3 matrix
// type used throughout SP game code, analogous to cSPMatrix4.h.
// Size inferred as standard 3x3 float matrix (36 bytes) - NOT verified
// against a PDB size record (only eastl::pair-parameter usages found,
// no fixed_vector_allocator-style element-size hint); safe assumption
// for compilability, revisit if precise layout is needed later.
// Not in a namespace - referenced as bare 'cSPMatrix3' everywhere.

class cSPMatrix3
{
public:
    float m[3][3];  // 0x0 - 0x24
    cSPMatrix3();
    cSPMatrix3(const cSPMatrix3 *);
};
