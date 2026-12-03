#pragma once
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintJobBase_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cTextureInstance__192_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3904f, size=0x34c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintList;
}

namespace nSPSkinner {
    class cPaintRenderer : public EA::RefCountTemplate_int_
    {
    public:
        cPaintRenderer(const nSPSkinner::cPaintRenderer *);
        cPaintRenderer();
        virtual ~cPaintRenderer();
        void Init(nSPSkinner::cPaintList *, bool8, bool8, unsigned int, unsigned int, unsigned int, int, bool8, bool8);
        void Shutdown();
        void Tick();
        bool8 IsComplete();
        void HACK_ImmediateRender();
    protected:
        void PreloadTextures(bool8);
        eastl::fixed_vector_EA__AutoRefCount_SP__cTextureInstance__192_1_ mTextures;  // 0x8
        unsigned int mOutTextureInst;  // 0x31c
        unsigned int mOutTextureGroupDiffuse;  // 0x320
        unsigned int mOutTextureGroupNormSpec;  // 0x324
        int mDXTQuality;  // 0x328
        EA::AutoRefCount_nSPSkinner__cPaintJobBase_ mRenderJob;  // 0x32c
        EA::AutoRefCount_SP__cJob_ mTextureJob;  // 0x330
        nSPSkinner::cPaintList * mPaintList;  // 0x334
        int mStage;  // 0x338
        int mFramesWaitedForTextures;  // 0x33c
        int mFramesTicked;  // 0x340
        bool8 mFinalRender;  // 0x344
        bool8 mDoIdentity;  // 0x345
        bool8 mDoAmbOcc;  // 0x346
        bool8 mDownresNMap;  // 0x347
        bool8 mWriteToDisk;  // 0x348
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintRenderer) == 0x34c, "nSPSkinner::cPaintRenderer size mismatch vs pre-release PDB");
}
