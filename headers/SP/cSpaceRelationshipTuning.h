#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x20663, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSpaceRelationshipTuning : public EA::Messaging::IHandler
    {
    public:
        cSpaceRelationshipTuning(const SP::cSpaceRelationshipTuning *);
        cSpaceRelationshipTuning();
        virtual ~cSpaceRelationshipTuning();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init();
        void Shutdown();
        float GetFriendThreshold();
        float GetGoodFriendThreshold();
        float GetEnemyThreshold();
        float GetBadEnemyThreshold();
        float GetEscortThreshold();
        float GetHostileTheshold();
        float GetWarThreshold();
        float GetWarPassiveThreshold();
        float GetWarEndThreshold();
        float GetChanceOfWar();
        float GetCreateAllianceChance(float);
        float GetBreakAllianceThreshold();
        float GetAlliedUFOHealthMultiplier();
        int GetLargeGiftAmount();
        int GetMediumGiftAmount();
        int GetSmallGiftAmount();
        float GetLargeGiftRelationshipMultiplier();
        float GetMediumGiftRelationshipMultiplier();
        float GetSmallGiftRelationshipMultiplier();
        int GetNPCGiftAmount();
        int GetNPCTributeAmount();
        float GetNPCTributeTimeLimit();
        float GetCurrentRelationshipDiminishingReturnFactor();
        float GetGrobInitialRelationship();
        float GetEmpireSizeRatioMinCap();
        float GetEmpireSizeRatioMaxCap();
        float GetEmpireSizeRatioFactor();
        float GetTribeFeedbackActivationDistance();
        float GetTribeFeedbackDeactivationDistance();
        bool8 GetTribeGameBehaviorsActivated();
        float GetMissionThreshold();
        unsigned int GetEmbassyUpdateRate();
    protected:
        void ReloadTuning();
    private:
        EA::Messaging::AutoHandler mAutoHandler;  // 0x4
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x18
        EA::AutoRefCount_SP__cPropertyList_ mUIPropList;  // 0x1c
        float mFriendThreshold;  // 0x20
        float mGoodFriendThreshold;  // 0x24
        float mEnemyThreshold;  // 0x28
        float mBadEnemyThreshold;  // 0x2c
        float mEscortThreshold;  // 0x30
        float mHostileThreshold;  // 0x34
        float mWarThreshold;  // 0x38
        float mWarEndThreshold;  // 0x3c
        float mChanceOfWar;  // 0x40
        float mTribeFeedbackActivationDistance;  // 0x44
        float mTribeFeedbackDeactivationDistance;  // 0x48
        bool8 mTribeGameBehaviorsActivated;  // 0x4c
        float mBreakAllianceThreshold;  // 0x50
        float mGrobInitialRelationship;  // 0x54
        float mEmpireSizeRatioMinCap;  // 0x58
        float mEmpireSizeRatioMaxCap;  // 0x5c
        float mEmpireSizeRatioFactor;  // 0x60
        float mCurRelationshipFactor;  // 0x64
        float mMissionThreshold;  // 0x68
        int mLargeGiftAmount;  // 0x6c
        int mMediumGiftAmount;  // 0x70
        int mSmallGiftAmount;  // 0x74
        float mLargeGiftRelMultiplier;  // 0x78
        float mMediumGiftRelMultiplier;  // 0x7c
        float mSmallGiftRelMultiplier;  // 0x80
        int mNPCGiftAmount;  // 0x84
        int mNPCTributeAmount;  // 0x88
        float mNPCTributeTimeLimit;  // 0x8c
        float mEmbassyUpdateRate;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceRelationshipTuning) == 0x94, "SP::cSpaceRelationshipTuning size mismatch vs pre-release PDB");
}
