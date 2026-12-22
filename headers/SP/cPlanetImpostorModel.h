#pragma once
// Structural gap: cPlanetImpostorModel's body is never dumped anywhere in
// the PDB tree. Only usage is by-value in
// cGalaxyGameEntryUIStateMachine (mPlanetImpostorModel @0x320 ->
// mColorPicker @0x328), giving an exact stride of 0x8. Opaque buffer
// stub is sufficient since correctness is not required here.
namespace SP {
    class cPlanetImpostorModel {
        unsigned char __opaque[0x8];
    };
}
