#pragma once
// Stub definition for cSPColorRGBA - a global (no namespace) RGBA color
// type used throughout SP game code, analogous to cSPVector4.h.
// Size: 0x10 (16 bytes) = 4 floats - PDB-CONFIRMED via consecutive field
// offsets in SP::cSPEditorTuning (mVertebraTorsoRolloverColor @0x20,
// mVertebraTorsoSelectedColor @0x30, delta 0x10) and
// SP::cSPUIFeedListItem (mTargetBackgroundColor @0xa8,
// mActualBackgroundColor @0xb8, delta 0x10).
// Not in a namespace - referenced as bare 'cSPColorRGBA' everywhere.

class cSPColorRGBA
{
public:
    float r;  // 0x0
    float g;  // 0x4
    float b;  // 0x8
    float a;  // 0xc
    cSPColorRGBA();
    cSPColorRGBA(float, float, float, float);
    cSPColorRGBA(const cSPColorRGBA *);
};
