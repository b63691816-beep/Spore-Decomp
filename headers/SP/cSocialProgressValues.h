#pragma once
#include "SP/eSocialGoals.h"
namespace SP { class SOCIAL_GROUP_memory_block; }
// Generated from App1.pdb TPI stream - type_index=0x210ca, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSocialProgressValues
    {
    public:
        float mTotalProgressNeeded;  // 0x0
        float mFillRate;  // 0x4
        float mDrainRate;  // 0x8
        float mDrainDelayTime;  // 0xc
        bool8 mbDrainTimerRunning;  // 0x10
        bool8 mbWasDraining;  // 0x11
        bool8 mbDrain;  // 0x12
        bool8 mbFailed;  // 0x13
        float mTimeBeforeDrain;  // 0x14
        cSocialProgressValues();
        void Init(float, float, float, float);
        bool8 HasWon();
        void AddToMyContribution(float);
        void AddToTheirContribution(float);
        bool8 IsStillAnimatingUp();
        void SetDraining(bool8);
        void SetFailed(bool8);
        void Update(float, SP::eSocialGoals, SP::SOCIAL_GROUP_memory_block *);
    };

    static_assert(sizeof(cSocialProgressValues) == 0x18, "SP::cSocialProgressValues size mismatch vs pre-release PDB");
}
