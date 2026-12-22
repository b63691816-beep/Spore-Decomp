#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21535, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cUfoReactionHelper
    {
    public:
        enum tReaction {
            kNoReactionInProgress = -1,
            kVeryGood = 0,
            kGood = 1,
            kNeutral = 2,
            kBad = 3,
            kVeryBad = 4,
            kUFOCelebration = 5,
            kUFOWaving = 6,
            kReactionCount = 7,
        };
        enum tPosture {
            kDefaultBehavior = 0,
            kCircleAroundCityHall = 1,
            kPostureCount = 2,
        };
        cUfoReactionHelper(const SP::cUfoReactionHelper *);
        cUfoReactionHelper();
        ~cUfoReactionHelper();
        SP::cUfoReactionHelper::tPosture GetPosture();
        void SetPosture(SP::cUfoReactionHelper::tPosture);
        void SignalReactionEvent(SP::cUfoReactionHelper::tReaction, const cSPVector3 *, float);
        bool8 GetAndClearReaction(SP::cUfoReactionHelper::tReaction *, cSPVector3 *, float *);
    private:
        SP::cUfoReactionHelper::tPosture mPosture;  // 0x0
        SP::cUfoReactionHelper::tReaction mCurrentReaction;  // 0x4
        cSPVector3 mCurrentReactionPosition;  // 0x8
        float mCurrentReactionRadius;  // 0x14
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUfoReactionHelper) == 0x18, "SP::cUfoReactionHelper size mismatch vs pre-release PDB");
}
