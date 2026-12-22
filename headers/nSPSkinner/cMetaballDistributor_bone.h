#pragma once
// Extracted from nSPSkinner::cMetaballDistributor::bone (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cMetaballDistributor_bone
    {
    public:
        unsigned int nodes[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        float overlap;  // 0x8
        unsigned int UserData;  // 0xc
        cMetaballDistributor_bone(unsigned int, unsigned int, float, unsigned int);
    };
}
