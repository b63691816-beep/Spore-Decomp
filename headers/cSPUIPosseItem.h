#pragma once
// Structural gap: class cSPUIPosseItem is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUIPosseItem::cControlValue = 0xc  (from pair<unsigned int, cControlValue> = 0x10; key is 4 bytes @0x0, second @0x4)
class cSPUIPosseItem {
public:
    class cControlValue {
        unsigned char __opaque[0xc];
    };
};
