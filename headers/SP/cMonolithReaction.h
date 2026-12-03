#pragma once
#include "SP/cActionCircle.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cInteractionAgent; }
namespace SP { class cOrnament; }
namespace SP { class cSPCreatureAnimal; }
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x227dc, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cSpeciesProfile;
}
class cSPVector3;

namespace SP {
    class cMonolithReaction
    {
    public:
        enum eReactionStatus {
            kGoing = 0,
            kWorshipping = 1,
            kWalkingTo = 2,
            kFinished = 3,
        };
        cMonolithReaction(const SP::cMonolithReaction *);
        cMonolithReaction();
        cMonolithReaction(const cSPVector3 *, const SP::cSpeciesProfile *, SP::cOrnament *);
        ~cMonolithReaction();
        void AddAgent(SP::cSPCreatureAnimal *);
        SP::cInteractionAgent * GetAgent();
        void Update();
        bool8 IsFinished();
        const cSPVector3 * GetPosition();
        const SP::cSpeciesProfile * GetSpecies();
        int GetNumCreatures();
        SP::cMonolithReaction::eReactionStatus GetStatus();
    private:
        const SP::cSpeciesProfile * mpSpecies;  // 0x0
        bool8 mbNeedConfigurationUpdate;  // 0x4
        SP::cActionCircle mActionCircle;  // 0x8
        cSPVector3 mMonolithPosition;  // 0x64
        EA::AutoRefCount_SP__cOrnament_ mpMonolith;  // 0x70
        SP::cMonolithReaction::eReactionStatus mCurrentStatus;  // 0x74
        SP::cGonzagoTimer mTimer;  // 0x78
        float mMonolithWorshipTimeMS;  // 0x98
        int mMonolithCircleRadius;  // 0x9c
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mAnimals;  // 0xa0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMonolithReaction) == 0xb0, "SP::cMonolithReaction size mismatch vs pre-release PDB");
}
