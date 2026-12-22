#pragma once
#include "SP/eCellAnimation.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x18d98, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellAnimation;
}
class cSPVector3;

namespace SP {
    class cCellInteractionState
    {
    public:
        bool8 mAIControlLost;  // 0x0
        unsigned int mAIFacingTarget;  // 0x4
        int mPartToAttachEffectsTo;  // 0x8
        bool8 mCannotEat;  // 0xc
        bool8 mBeingEaten;  // 0xd
        bool8 mCannotEatFail;  // 0xe
        bool8 mCannotBeEaten;  // 0xf
        bool8 mCannotBeDamaged;  // 0x10
        bool8 mCannotDoPoison;  // 0x11
        bool8 mCannotPursue;  // 0x12
        bool8 mCannotDoDamage;  // 0x13
        bool8 mCannotLayEgg;  // 0x14
        unsigned int mCannotRepel;  // 0x18
        bool8 mShowElectricEffect;  // 0x1c
        SP::eCellAnimation mAnim;  // 0x20
        unsigned int mElectricRibbon;  // 0x24
        float mAIFlagellaImpulseMag;  // 0x28
        float mAIJetImpulseMag;  // 0x2c
        float mAICiliaImpulseMag;  // 0x30
        cSPVector3 mCollisionDir;  // 0x34
        bool8 mSquirtingPoison;  // 0x40
        cCellInteractionState(const SP::cCellInteractionState *);
        cCellInteractionState();
    };

    static_assert(sizeof(cCellInteractionState) == 0x44, "SP::cCellInteractionState size mismatch vs pre-release PDB");
}
