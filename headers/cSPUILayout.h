#pragma once
// Structural gap: cSPUILayout's real body is never dumped anywhere in the
// PDB tree (only AutoRefCount/BoxedType/vector wrapper files reference it).
// Size is CONFIRMED at 0xc (12 bytes) via FOUR independent triangulations:
//   - cPropertyUI.h: mLayout@0x44 -> mEditorDialog@0x50, stride 0xc
//   - cGalaxyGameEntryUIStateMachine.h: mLayout@0x28 -> mShowingEditorMenu@0x34, stride 0xc
//   - cGameEditInputStrategy.h: mLayout@0xdc -> mPlanetKey@0xe8, stride 0xc
//   - EA/COM/BoxedType_cSPUILayout_77994736_.h: total size 0x14, base
//     RefCounted_EA__COM__IUnknown32_int_1_ occupies 0x8, so its `mData`
//     (cSPUILayout by value) occupies exactly 0x14-0x8 = 0xc.
// Internal field layout is UNKNOWN and unconstrained by any PDB record -
// likely 3x 4-byte handles/pointers given the size, but this is a guess.
// Declaration-only opaque buffer preserves every outer struct's offsets;
// do not trust sizeof/offsetof beyond the outer total.
class cSPUILayout
{
public:
    unsigned char __opaque[0xc];
};
