#pragma once
// Structural gap: class cSPUICursorManager is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUICursorManager::cCursorInfo = 0x20  (from pair<unsigned int const, cCursorInfo> = 0x24; key is 4 bytes @0x0, second @0x4)
class cSPUICursorManager {
public:
    class cCursorInfo {
        unsigned char __opaque[0x20];
    };
};
