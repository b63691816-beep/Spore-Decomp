#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x334f6, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cAddActorCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        enum __unnamed {
            kActorType_Avatar = 0,
            kActorType_PlayerSpecies = 1,
            kActorType_NPCSpecies = 2,
            kActorType_Rare = 3,
            kActorType_UFO = 4,
            kActorType_NearestNPC_UFO = 5,
            kActorType_NearestSpiceNode = 6,
            kActorType_NearestTreeClump = 7,
            kActorType_PlayerHomeStar = 8,
            kActorType_CachedStar = 9,
            kActorType_CachedEnemyInterceptor = 10,
            kActorType_TargetNPC = 11,
            kActorType_NearestNPCCity = 12,
        };
        unsigned int mType;  // 0xc
        unsigned int mActorGUID;  // 0x10
        unsigned int mArchetypeGUID;  // 0x14
        unsigned int mTribeGUID;  // 0x18
        unsigned int mPositionType;  // 0x1c
        unsigned int mPositionData;  // 0x20
        unsigned int mOffsetType;  // 0x24
        cSPVector3 mPosition;  // 0x28
        bool8 mHighLOD;  // 0x34
        cAddActorCommandData(const SP::cAddActorCommandData *);
        cAddActorCommandData();
        virtual ~cAddActorCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAddActorCommandData) == 0x38, "SP::cAddActorCommandData size mismatch vs pre-release PDB");
}
