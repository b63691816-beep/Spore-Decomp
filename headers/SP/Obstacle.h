#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/bitset_3_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0xd748, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace Swarm {
        class cDistributeEffect;
    }
}
namespace EA {
    namespace Swarm {
        class cDistributeSample;
    }
}
class cSPVector3;

namespace SP {
    class Obstacle : public SP::cGameData
    {
    public:
        enum tObstacleFlags {
            kFlagDistEffectAlphad = 0,
            kFlagHasBeenAbducted = 1,
            kFlagIsLowLOD = 2,
            kMaxObstacleFlags = 3,
        };
        enum eType {
            kObstacleLargePlant = 0,
            kObstacleMediumPlant = 1,
            kObstacleSmallPlant = 2,
            kObstacleRock = 3,
            kObstacleLargeObject = 4,
            kObstacleNumTypes = 5,
        };
        eastl::bitset_3_ mFlags;  // 0x2c
        cSPVector3 baseCenter;  // 0x30
        float baseRadius;  // 0x3c
        float baseHideableRadius;  // 0x40
        float boundingRadius;  // 0x44
        float height;  // 0x48
        unsigned int mSeqID;  // 0x4c
        EA::Swarm::cDistributeEffect * distributeEffect;  // 0x50
        EA::Swarm::cDistributeSample * distributeSamples;  // 0x54
        int sequenceNumIdx;  // 0x58
        unsigned int id;  // 0x5c
        int gridId;  // 0x60
        float alpha;  // 0x64
        unsigned int modelID;  // 0x68
        EA::AutoRefCount_SP__cMWModel_ model;  // 0x6c
        unsigned int alphaModelID;  // 0x70
        EA::AutoRefCount_SP__cMWModel_ alphaModel;  // 0x74
        EA::ResourceMan::Key plantSpeciesInfoID;  // 0x78
        SP::Obstacle::eType type;  // 0x84
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        void SetDistEffectHidden(bool8);
        void SetNonEffectAlphas(float);
        void SetInHierGrid(bool8);
        const cSPTransform * GetTransform();
        unsigned int GetSpeciesBracket();
        virtual void Init();
        virtual void Shutdown();
        Obstacle(const SP::Obstacle *);
        Obstacle(const cSPVector3 *, const cSPVector4 *, float, unsigned int, unsigned int, unsigned int, const EA::ResourceMan::Key *, unsigned int, int, EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeEffect *, SP::Obstacle::eType);
        Obstacle();
        virtual ~Obstacle();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(Obstacle) == 0x88, "SP::Obstacle size mismatch vs pre-release PDB");
}
