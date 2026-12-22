#pragma once
namespace SP { class cTextureInstance; }

// Extracted from nSPSkinner::cPaintList::Batch (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cPaintList_Batch
    {
    public:
        int mFirstVertex;  // 0x0
        int mVertices;  // 0x4
        unsigned char mBlendModes[3];  // 0x8
        unsigned char mIdentityPass;  // 0xb
        SP::cTextureInstance * mBrush[12];  // 0xc
        cPaintList_Batch();
    };
}
