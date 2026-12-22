#pragma once
// Structural gap: class cSPUILayoutManager is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUILayoutManager::cObjectCollectionInfo = 0x8  (from pair<AutoRefCount<cSPUILayoutObjectCollection> const, cObjectCollectionInfo> = 0xc; key is 4 bytes @0x0, second @0x4)
//   cSPUILayoutManager::cWorld = 0x10  (from pair<unsigned int const, cWorld> = 0x14; key is 4 bytes @0x0, second @0x4)
class cSPUILayoutManager {
public:
    class cObjectCollectionInfo {
        unsigned char __opaque[0x8];
    };
    class cWorld {
        unsigned char __opaque[0x10];
    };
};
