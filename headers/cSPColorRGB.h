#pragma once
#include "cSPVector3.h"
// Stub definition for cSPColorRGB - a global (no namespace) RGB color
// type used throughout SP game code, analogous to cSPVector3.h.
// Size inferred as standard 3-float RGB color (12 bytes) - NOT verified
// against a PDB size record (only eastl::pair/map/rbtree parameter usages
// found, no fixed_vector_allocator-style element-size hint); safe
// assumption for compilability, revisit if precise layout is needed later.
// Not in a namespace - referenced as bare 'cSPColorRGB' everywhere.

class cSPColorRGB
{
public:
    float r;  // 0x0
    float g;  // 0x4
    float b;  // 0x8
    cSPColorRGB();
    cSPColorRGB(float, float, float);
    cSPColorRGB(const cSPColorRGB *);
};
