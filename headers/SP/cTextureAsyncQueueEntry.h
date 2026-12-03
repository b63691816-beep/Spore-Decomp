#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ca30, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureInstanceInternal;
}

namespace SP {
    class cTextureAsyncQueueEntry
    {
    public:
        SP::cTextureInstanceInternal * mTexture;  // 0x0
        cTextureAsyncQueueEntry(SP::cTextureInstanceInternal *);
        bool8 Matches(SP::cTextureInstanceInternal *);
        SP::cTextureInstanceInternal * GetKey();
        void Invalidate();
    };

    static_assert(sizeof(cTextureAsyncQueueEntry) == 0x4, "SP::cTextureAsyncQueueEntry size mismatch vs pre-release PDB");
}
