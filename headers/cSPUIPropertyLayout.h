#pragma once
// Structural gap: class cSPUIPropertyLayout is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUIPropertyLayout::cProperty = 0x1c  (from pair<unsigned int, cProperty> = 0x20; key is 4 bytes @0x0, second @0x4)
class cSPUIPropertyLayout {
public:
    class cProperty {
        unsigned char __opaque[0x1c];
    };
};
