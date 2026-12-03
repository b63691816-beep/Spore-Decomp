#pragma once
// Stub definition for cSPBoundingBox - a global (no namespace) axis-
// aligned bounding box type used throughout SP game code.
// Size inferred as standard min/max cSPVector3 pair (24 bytes) - NOT
// verified against a PDB size record (none found with an exact byte
// offset for this type); safe assumption for compilability only,
// revisit if precise layout is needed later (see cSPQuaternion.h /
// cSPMatrix4.h for the same caveat).
// Not in a namespace - referenced as bare 'cSPBoundingBox' everywhere.
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "cSPMatrix4.h"

class cSPBoundingBox
{
public:
    cSPVector3 mMin;  // 0x0
    cSPVector3 mMax;  // 0xc
    cSPBoundingBox();
    cSPBoundingBox(const cSPBoundingBox *);
    void Transform();
    void Scale(float);
};
