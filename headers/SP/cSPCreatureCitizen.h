#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cInteraction.h"
#include "SP/CreatureEffects/eCreatureAge.h"
#include "SP/CreatureEffects/eInteractionEffectState.h"
#include "SP/CreatureEffects/eMotiveState.h"
#include "SP/eTribeToolClass.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eTribeToolType.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Variant; }
namespace SP { class cAgentOrder; }
namespace SP { class cCity; }
namespace SP { class cCombatant; }
namespace SP { class cCommunity; }
namespace SP { class cCreatureAbility; }
namespace SP { class cGameBundle; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteraction; }
namespace SP { class cInteractionTarget; }
namespace SP { class cTribe; }
namespace SP { class tNavigationGoal; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace nSPCreatureAnim { class creature_body_static_data; }
namespace nSPCreatureAnim { class creature_effect; }
#include "SP/cSPCreatureBase.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x15394, size=0xa48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityVisualizer;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eTribeToolType;
}
class cSPVector3;

namespace SP {
    class cSPCreatureCitizen : public SP::cSPCreatureBase
    {
    public:
        enum eTribeThought {
            kThoughtNone = 0,
            kThoughtChatBaby = 1,
            kThoughtChatFish = 2,
            kThoughtChatGather = 3,
            kThoughtChatGift = 4,
            kThoughtChatHunt = 5,
            kThoughtChatRecruit = 6,
            kThoughtNumChatThoughts = 7,
            kThoughtConfused = 8,
            kThoughtWrongFoodType = 9,
        };
        enum eToolEffect {
            kToolNone = 0,
            kToolClub = 1,
            kToolAxe = 2,
            kToolSpear = 3,
            kToolFish = 4,
            kToolFishWithFish = 5,
            kToolFishWithSeaweed = 6,
            kToolFood_Fruit = 7,
            kToolFood_Fish = 8,
            kToolFood_Meat = 9,
            kToolFood_Seaweed = 10,
            kToolProtestSign = 11,
            kToolConductStaff = 12,
            kToolMaraca = 13,
            kToolHorn = 14,
            kToolDidgeridoo = 15,
            kToolTreeSmacker = 16,
            kToolChieftainStaff = 17,
            kToolHealingStaff = 18,
            kToolRepairMallet = 19,
            kToolWaterBucket = 20,
            kMaxToolEffect = 21,
        };
        class cTribeActivity
        {
        public:
            cTribeActivity();
            SP::cSPCreatureCitizen::eTribeThought mThought;  // 0x0
            unsigned int mInteractionID;  // 0x4
            bool8 mbSuccess;  // 0x8
        };
        enum __unnamed {
            kMoney = 0,
            kHappy = 1,
            kUnhappy = 2,
            kNormal = 3,
        };
        static float sNavGoalTolerance;  // static const/member (value not captured)
        static float sNavGoalGiveUp;  // static const/member (value not captured)
        cSPCreatureCitizen();
        virtual ~cSPCreatureCitizen();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID_TribeMember;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 CheckAndReplaceData();
        virtual bool8 GetIsPlayerOwned();
        virtual void SetIsSelected(bool8);
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual void RevertToDefaultLocomotion();
        virtual void SetGoal(const SP::tNavigationGoal *);
        virtual void UpdateNeighborCache();
        virtual void OnAddItem(SP::cGameBundle *);
        virtual void OnRemoveItem();
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *);
        virtual void SetBundlePlacement(SP::cGameBundle *);
        virtual float GetBundleCapacity(unsigned int);
        virtual float GetBundleCapacity();
        virtual void Init(SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *);
        virtual void Shutdown();
        virtual void Hibernate();
        virtual void ResetCreature(bool8);
        virtual void RemoveSelf(bool8);
        SP::cAgentOrder * GiveOrder(unsigned int, EA::COM::IUnknown32 *, const EA::Variant *);
        nSPBehaviorTree::behavior_stimuli::stimulus * CallBehavior(uint64, float, unsigned int, void *, EA::COM::IUnknown32 *);
        SP::cInteraction * CallInteractionBehavior(uint64, float, const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::cInteraction * CallInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::cInteraction * CallSubInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::CreatureEffects::eInteractionEffectState GetInteractionEffectState();
        virtual SP::CreatureEffects::eMotiveState GetMotiveEffectState();
        bool8 IsIdle();
        virtual const cSPColorRGB * GetColor();
        virtual void GrowUp();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void Update(unsigned int);
        virtual unsigned int GetNumAbilities();
        virtual SP::cCreatureAbility * GetStaticAbility(unsigned int);
        virtual SP::cCreatureAbility * GetMyAbilityOfType(unsigned int);
        virtual float GetMaxHealthPoints();
        virtual void Stun(float);
        virtual bool8 IsAvatarSpecies();
        virtual float CheckDesiredScale(bool8);
        virtual bool8 IsBefriended();
        virtual void PlayBestVox(unsigned int);
        void SetGateIndex(int);
        int GetGateIndex();
        void ResetGateIndex();
        void SetSelectionGroup(int);
        int GetSelectionGroup();
        SP::cCommunity * GetCommunity();
        SP::cCity * GetCity();
        void SetTribe(SP::cTribe *);
        SP::cTribe * GetTribe();
        void AttachToCity(SP::cCity *);
        bool8 IsCityCivMember();
        bool8 IsTribeMember();
        bool8 IsLeader();
        void SetAllegiance(int);
        int GetAllegiance();
        cSPColorRGB GetAllegianceColor();
        void SetCurrentToolEffect(unsigned int, unsigned int);
        void SetCurrentToolEffect(SP::cSPCreatureCitizen::eToolEffect, unsigned int);
        SP::cSPCreatureCitizen::eToolEffect GetCurrentToolEffect();
        void SetGraspedEffectOffsets(const nSPCreatureAnim::creature_body_static_data *, nSPCreatureAnim::creature_effect *);
        void ResetToolEffect(bool8);
        void SetCurrentToolEffectFromSpecializedTool(bool8, unsigned int);
        bool8 PutAwayToolExceptFor(SP::eTribeToolType, SP::eTribeToolType, SP::eTribeToolType);
        bool8 PutAwayToolExceptFor(SP::eTribeToolType);
        void SetToolOnAnimEvent(SP::eTribeToolType);
        bool8 HasSpecializedTool(SP::eTribeToolType);
        bool8 HasSocialToolEffect();
        bool8 IsWaitingForTool(SP::eTribeToolType);
        SP::cSPCreatureCitizen::eToolEffect GetToolEffect(SP::eTribeToolType);
        void SetCurrentThought(SP::cSPCreatureCitizen::eTribeThought);
        void SetLastChattableActivity(SP::cSPCreatureCitizen::eTribeThought, bool8);
        SP::cSPCreatureCitizen::cTribeActivity GetLastChattableActivity();
        SP::cSPCreatureCitizen::eTribeThought GetCurrentThoughtEffect();
        SP::cSPCreatureCitizen::eTribeThought GetThoughtEffectState();
        bool8 ThoughtEffectNeedsUpdate();
        unsigned int GetFavoredGrasperlikeAppendage();
        unsigned int SetFavoredGrasperlikeAppendage(unsigned int);
        cSPVector3 GetBundleOffset();
        void SetBundleOffset(cSPVector3);
        bool8 GetBundleAttach();
        void SetBundleAttach(bool8);
        void AttachBundle(SP::cGameBundle *);
        void DetachBundle();
        bool8 HasFreeWill();
        void SetIsSelectedWithoutNotification(bool8);
        void DoFoodTutorial();
        SP::eTribeToolType GetSpecializedTool();
        void SetSpecializedTool(SP::eTribeToolType);
        SP::eTribeToolClass GetSpecializedToolClass();
        void SetupAI();
        void ForceOrdersUpdate();
        void CheckAwareness();
        void ResetAwarenessRecharge();
        void DestroyHitSphere();
        SP::cCityVisualizer * mpVisualizer;  // 0x9c0
        bool8 mbOnStage;  // 0x9c4
        int mMood;  // 0x9c8
    private:
        void UpdateNearbyCitizens();
        void GetBasketEffectId(unsigned int *, SP::cSPCreatureBase::eCreatureParts *);
        unsigned int mFavoredGrasperlikeAppendage;  // 0x9cc
        int mAllegiance;  // 0x9d0
        int mSelectionGroup;  // 0x9d4
        int mGateIndex;  // 0x9d8
        SP::cSPCreatureCitizen::eToolEffect mCurrentToolEffect;  // 0x9dc
        SP::cSPCreatureCitizen::eTribeThought mCurrentThoughtEffect;  // 0x9e0
        SP::cSPCreatureCitizen::eTribeThought mLastChattedThought;  // 0x9e4
        SP::cSPCreatureCitizen::cTribeActivity mLastChattableActivity;  // 0x9e8
        bool8 mbUpdateThoughtEffect;  // 0x9f4
        bool8 mAffectedByRecruiting;  // 0x9f5
        bool8 mbShowOverheadEffect;  // 0x9f6
        bool8 mBundleAttach;  // 0x9f7
        cSPVector3 mBundleOffset;  // 0x9f8
        EA::AutoRefCount_SP__cCity_ mpOwnerCity;  // 0xa04
        EA::AutoRefCount_SP__cTribe_ mpOwnerTribe;  // 0xa08
        SP::cGonzagoTimer mWaveTimer;  // 0xa10
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mNearbyCitizens;  // 0xa30
        SP::eTribeToolType mSpecializedTool;  // 0xa40
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0xa44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureCitizen) == 0xa48, "SP::cSPCreatureCitizen size mismatch vs pre-release PDB");
}
