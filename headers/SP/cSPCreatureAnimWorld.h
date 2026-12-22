#pragma once
#include "SP/cAnimationData.h"
#include "SP/cAnimatingCreature.h"
#include "nSPCreatureAnim/creature_ground_sampler_data.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cIModelWorld; }
namespace SP { class cMaxLODCreatureModel; }
namespace SP { class cRenderStats; }
namespace SP { class cSPCreatureAnimManager; }
namespace SP { class cViewer; }
#include "SP/cISPCreatureAnimWorld.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimManager_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_checkerlib__matrix_3x3_checkerlib__vector_3_.h"
#include "eastl/vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x59f7a, size=0x3040
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_ground_sampler_data;
}

namespace SP {
    class cSPCreatureAnimWorld : public SP::cISPCreatureAnimWorld, public EA::RefCountVTemplate_int_
    {
    public:
        virtual bool8 Init(SP::cIModelWorld *, bool8, bool8, bool8, bool8);
        virtual bool8 Shutdown();
        virtual void Update(float, SP::cViewer *);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        SP::cAnimatingCreature * CreateCreatureInternal(const EA::ResourceMan::Key *, const SP::cMaxLODCreatureModel *, const char *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8);
        virtual SP::cAnimatingCreature * CreateCreature(const EA::ResourceMan::Key *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8);
        virtual SP::cAnimatingCreature * CreateCreature(const SP::cMaxLODCreatureModel *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8);
        virtual SP::cAnimatingCreature * CreateCreature(const wchar_t *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8, bool8);
        virtual void DestroyCreature(SP::cAnimatingCreature *);
        virtual SP::cAnimatingCreature::eLODType SetCreatureLOD(SP::cAnimatingCreature *, SP::cAnimatingCreature::eLODType, bool8);
        virtual void SetLODMaxNum(SP::cAnimatingCreature::eLODType, int);
        virtual int GetLODNum(SP::cAnimatingCreature::eLODType);
        virtual void SetGroundSampler(bool8, float (__near_c *)(void *, const float *, float *, bool8), void *);
        virtual bool8 SetCreateGeometry(bool8);
        virtual void SetEffectsWorld(EA::Swarm::cIEffectsWorld *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 GetAutoBakingEnabled();
        virtual float GetAutoBakingUpdateBudget();
        virtual void SetAutoBakingUpdateBudget(float);
        static void LoadAnimationData(bool8);
        virtual bool8 GetAutoEyeLookatEnabled();
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0xc
        EA::AutoRefCount_SP__cSPCreatureAnimManager_ mManager;  // 0x1c
        unsigned int mAnimationStateClearSequence;  // 0x20
        cSPCreatureAnimWorld(const SP::cSPCreatureAnimWorld *);
        cSPCreatureAnimWorld(SP::cSPCreatureAnimManager *, const wchar_t *);
        eastl::vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_ mCreatures;  // 0x24
        nSPCreatureAnim::creature_ground_sampler_data mGroundSamplerData;  // 0x34
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x40
        bool8 mCreateGeometry;  // 0x44
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mEffectsWorld;  // 0x48
        int mMaxCreatureByLOD[3];  // 0x4c  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        int mCurrentCreatureByLOD[3];  // 0x58  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        eastl::pair_checkerlib__matrix_3x3_checkerlib__vector_3_ scratch_hw_bone_xforms[255];  // 0x64  (was [12240] in PDB dump: dim was bytes, sizeof(eastl::pair_checkerlib__matrix_3x3_checkerlib__vector_3_)=48)
        bool8 mAutoBakingEnabled;  // 0x3034
        float mBakedAnimUpdateBudget;  // 0x3038
        bool8 mAutoEyeLookatEnabled;  // 0x303c
        virtual ~cSPCreatureAnimWorld();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureAnimWorld) == 0x3040, "SP::cSPCreatureAnimWorld size mismatch vs pre-release PDB");
}
