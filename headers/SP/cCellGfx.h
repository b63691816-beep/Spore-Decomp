#pragma once
namespace SP { class cPartGfx; }
#include "SP/cCollisionSound.h"  // complete type needed: spstl::fixed_vector_map<int,cCollisionSound,2048> member (size N*sizeof(pair)+24)
#include "SP/eCellSoundID.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/COM/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/COM/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/COM/AutoRefCount_SP__cIEffectsRenderer_.h"
#include "EA/COM/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/COM/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/COM/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "eastl/less_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x18ea7, size=0x161f0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellSoundID;
}

namespace SP {
    class cCellGfx
    {
    public:
        EA::AutoRefCount_SP__cTextureInstance_ mFluidTextures[3];  // 0x0  (was [12] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cTextureInstance_)=4)
        float mBackgroundScaleFactor;  // 0xc
        EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ mSkyboxEffects[64];  // 0x10  (was [256] in PDB dump: dim was bytes, sizeof(EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_)=4)
        EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ mBackgroundColorEffect;  // 0x110
        EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ mVinette;  // 0x114
        cSPObjectPoolT<SP::cPartGfx,256> mPartGfx;  // 0x118
        spstl::fixed_vector_map<int,SP::cCollisionSound,2048,1,eastl::less_int_ > mCollisionSounds;  // 0x134
        EA::COM::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x1614c
        EA::COM::AutoRefCount_SP__cIEffectsRenderer_ mBeachEffectsRenderer;  // 0x16150
        EA::COM::AutoRefCount_SP__cIModelWorld_ mBeachModelWorld;  // 0x16154
        EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ mBeachEffectsWorld;  // 0x16158
        EA::COM::AutoRefCount_SP__cIEffectsRenderer_ mSkyboxEffectsRenderer;  // 0x1615c
        EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ mSkyboxEffectsWorld;  // 0x16160
        EA::COM::AutoRefCount_SP__cIEffectsRenderer_ mBackgroundEffectsRenderer;  // 0x16164
        EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ mBackgroundEffectsWorld;  // 0x16168
        EA::COM::AutoRefCount_SP__cIModelWorld_ mBackgroundModelWorld;  // 0x1616c
        EA::COM::AutoRefCount_SP__cISPCreatureAnimWorld_ mBackgroundAnimWorld;  // 0x16170
        EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ mMainEffectsWorld;  // 0x16174
        EA::COM::AutoRefCount_SP__cIModelWorld_ mMainModelWorld;  // 0x16178
        EA::COM::AutoRefCount_SP__cISPCreatureAnimWorld_ mMainAnimWorld;  // 0x1617c
        EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ mForegroundEffectsWorld;  // 0x16180
        EA::COM::AutoRefCount_SP__cIEffectsRenderer_ mForegroundEffectsRenderer;  // 0x16184
        int mCurrentSample;  // 0x16188
        float mSpeedParamSampling[4];  // 0x1618c  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
        bool8 mDebugDraw;  // 0x1619c
        SP::eCellSoundID mPlayerSound;  // 0x161a0
        SP::eCellSoundID mAmbientSound;  // 0x161a4
        SP::eCellSoundID mMusicSound;  // 0x161a8
        unsigned int backgroundHighLOD[16];  // 0x161ac  (was [64] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        int numBackgroundHighLOD;  // 0x161ec
        cCellGfx(const SP::cCellGfx *);
        cCellGfx();
        ~cCellGfx();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellGfx) == 0x161f0, "SP::cCellGfx size mismatch vs pre-release PDB");
}
