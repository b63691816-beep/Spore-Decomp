#pragma once
// Stub definition for cSPVector3 - a global (no namespace) 3D float vector
// type used throughout nSPSkinner and SP game code.
// Size: 0xc (12 bytes) = 3 floats, inferred from eastl::pair<cSPVector3,cSPVector3>
// size=0x18 with second at 0xc offset (App1.pdb type_index=0x58480).
// Not in a namespace - referenced as bare 'cSPVector3' everywhere.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3
{
public:
    float x;  // 0x0
    float y;  // 0x4
    float z;  // 0x8
    cSPVector3();
    cSPVector3(float, float, float);
    cSPVector3(const cSPVector3 *);
};
