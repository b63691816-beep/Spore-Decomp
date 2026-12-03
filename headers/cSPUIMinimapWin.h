#pragma once
// Structural gap: class cSPUIMinimapWin is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUIMinimapWin::cIconInfo = 0x74  (from pair<unsigned int const, cIconInfo> = 0x78; key is 4 bytes @0x0, second @0x4)
class cSPUIMinimapWin {
public:
    class cIconInfo {
        unsigned char __opaque[0x74];
    };
};
