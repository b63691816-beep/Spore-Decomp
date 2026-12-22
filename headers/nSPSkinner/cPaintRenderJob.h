#pragma once
#include "nSPSkinner/cPaintJobBase.h"
// Generated from App1.pdb TPI stream - type_index=0x39797, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintList;
}

namespace nSPSkinner {
    class cPaintRenderJob : public nSPSkinner::cPaintJobBase
    {
    public:
        cPaintRenderJob(const nSPSkinner::cPaintRenderJob *);
        cPaintRenderJob(nSPSkinner::cPaintList *, bool8);
    protected:
        bool8 RenderInternal();
        virtual bool8 Render();
        nSPSkinner::cPaintList * mPaintList;  // 0x10
        int mStage;  // 0x14
        int mVBStart;  // 0x18
        int mVBCount;  // 0x1c
        int mVBBatches;  // 0x20
        int mBatchIdx;  // 0x24
        int mLockFailCount;  // 0x28
        bool8 mSkipIdentity;  // 0x2c
    public:
        virtual ~cPaintRenderJob();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintRenderJob) == 0x30, "nSPSkinner::cPaintRenderJob size mismatch vs pre-release PDB");
}
