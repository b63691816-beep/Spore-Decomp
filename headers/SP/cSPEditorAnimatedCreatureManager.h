#pragma once
#include "cSPColorRGBA.h"
namespace SP { class cAnimatingCreature; }
namespace SP { class cIModelWorld; }
namespace SP { class cISPCreatureAnimWorld; }
namespace SP { class cSPEditorAnimatedCreatureData; }
namespace SP { class cSPEditorAnimatedEventInfo; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSPEditorSkinPart; }
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_SP__cSPEditorAnimatedCreatureData_.h"
#include "EA/AutoRefCount_SP__cSPEditorAnimatedEventInfo_.h"
#include "EA/AutoRefCount_SP__cSPEditorAnimationManager_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cSPEditorAnimatedCreatureData__eastl__less_unsigned__5a0d46d4.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorAnimatedEventInfo__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x3aafa, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAnimatedCreatureManager : public EA::RefCountTemplate_int_
    {
    public:
        cSPEditorAnimatedCreatureManager(const SP::cSPEditorAnimatedCreatureManager *);
        cSPEditorAnimatedCreatureManager();
        virtual ~cSPEditorAnimatedCreatureManager();
        void Init(SP::cIModelWorld *, bool8);
        void Shutdown();
        SP::cISPCreatureAnimWorld * GetAnimWorld();
        void DestroyCreature(unsigned int);
        unsigned int CreateCreature(SP::cSPEditorModel *, SP::cSPEditorSkinPart *, bool8, bool8);
        void PlayAnimation(unsigned int, unsigned int);
        void PlayAnimation(unsigned int, const wchar_t *);
        bool8 HandleAnimatedEvent(const SP::cSPEditorAnimatedEventInfo *);
        void QueueAnimatedEvent(EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_);
        void StopAnimation(unsigned int);
        bool8 IsPlayingAnimation(unsigned int);
        bool8 IsInterruptible(unsigned int);
        void SetCreatureVisibility(unsigned int, bool8);
        bool8 IsCreatureVisible(unsigned int);
        void SetCreatureTargetAngle(unsigned int, float, bool8);
        void SetCreaturePreserveHeight(unsigned int, bool8);
        void SetCreatureTargetPosition(unsigned int, cSPVector3, bool8, bool8);
        void SetCreatureLookAtPosition(unsigned int, cSPVector3, bool8);
        void SetCreatureIsTurning(unsigned int, bool8);
        void ToggleCreatureLookAt(unsigned int, bool8);
        void SetCreatureSpeeds(unsigned int, float, float);
        bool8 GetCreaturePosition(unsigned int, cSPVector3 *);
        bool8 GetCreatureRotation(unsigned int, cSPMatrix3 *);
        void SetCreatureBrainLevel(unsigned int, int);
        void SetCreatureIsAdult(unsigned int, bool8);
        void ResetCreature(unsigned int);
        void SetIdentityColor(unsigned int, cSPColorRGBA, bool8);
        bool8 IsAnimationPlaying(unsigned int, unsigned int);
        SP::cSPEditorAnimatedCreatureData * GetCreatureStructure(unsigned int);
        void Update(unsigned int);
        SP::cAnimatingCreature * GetCreature(unsigned int);
    private:
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cSPEditorAnimatedCreatureData__eastl__less_unsigned_int__eastl__allocator_ mAnimatedCreatures;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cSPEditorAnimatedEventInfo__eastl__sp_vector_allocator_ mDelayedAnimatedEvents;  // 0x24
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mAnimWorld;  // 0x34
        EA::AutoRefCount_SP__cSPEditorAnimationManager_ mAnimManager;  // 0x38
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x3c
        unsigned int mCurrentID;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorAnimatedCreatureManager) == 0x44, "SP::cSPEditorAnimatedCreatureManager size mismatch vs pre-release PDB");
}
