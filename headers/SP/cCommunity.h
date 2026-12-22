#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eNavigationDebugMode.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eCommunitySize.h"
namespace SP { class cCityWalls; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlayer; }
namespace SP { class cSPCreatureBase; }
namespace SP { class tNavigationGoal; }
namespace SP { class tSteeringData; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cEmptyBubble_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cLaneInfo_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cISPEditorNameProvider.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEmptyBubble_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x755b, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eCommunitySize;
}

    #include "SP/cCommunity_GateInformation.h"
#include "SP/cCommunity_StructureForceLine.h"
#include "eastl/vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_.h"
namespace SP {
class cCommunity : public SP::cGameData, public SP::cISPEditorNameProvider
    {
    public:
        enum eCommunityMessages {
            kUnderAttack = 51027995,
            kMessageCommunityUpgrade = 60804782,
        };
        enum eAttackTrackingType {
            kMilitaryAttack = 0,
            kCulturalAttack = 1,
            kDiplomaticAttack = 2,
            kAttackTypeCount = 3,
        };
        typedef SP::cCommunity_StructureForceLine StructureForceLine;
        typedef SP::cCommunity_GateInformation GateInformation;
        cCommunity(const SP::cCommunity *);
        cCommunity();
        SP::eCommunitySize GetSizeType();
        void UpdateCommunitySize(bool8, bool8);
        virtual SP::cPlayer * GetPlayer();
        virtual cSPVector3 GetCenter() = 0;
        virtual cSPVector3 GetPoliticalCenter() = 0;
        virtual float GetZoningRadius() = 0;
        virtual const cSPVector3 * GetCommunityPosition() = 0;
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetStructures() = 0;
        virtual SP::cCityWalls * GetWalls();
        const eastl::vector_SP__cLaneInfo_eastl__sp_vector_allocator_ * GetLaneInfo();
        const eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ * GetAssemblyBubbles();
        void InternalNavigation(SP::tSteeringData *);
        void InternalAvatarNavigation(SP::tSteeringData *);
        void UpdateNavigationMap(bool8);
        void NavigateToGoal(cSPVector3, SP::tNavigationGoal *);
        virtual const eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ * GetInhabitants() = 0;
        virtual int GetInhabitantCount();
        SP::cSPCreatureBase * GetLeader();
        void SetLeader(SP::cSPCreatureBase *);
        void NotifyAttack(SP::cCommunity::eAttackTrackingType, unsigned int);
        bool8 AttackInProgress(SP::cCommunity::eAttackTrackingType);
        static const uint64 kMinTimeBetweenAttacksForPlayerWarningMs;  // static const/member (value not captured)
        virtual void DrawNavMap();
        static SP::eNavigationDebugMode sDebugNavMode;  // static const/member (value not captured)
        static int GetMaxPopulation(SP::eCommunitySize);
        virtual const wchar_t * GetName();
        virtual const eastl::basic_string_wchar_t_eastl__allocator_ * GetNameString();
        void SetName(const wchar_t *);
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual const wchar_t * GetDescription();
        void SetDescription(const wchar_t *);
        void SetDescription(const eastl::basic_string_wchar_t_eastl__allocator_ *);
    protected:
        void UpdateStructureForces();
        void UpdateWallForces();
        virtual void UpdateLanes();
        void UpdateBubbles();
        virtual void AddSpecialBubbles();
        virtual void UpdateSpecialBubbles();
        SP::eCommunitySize GetSizeFromPopulation();
        SP::eCommunitySize mCommunitySize;  // 0x30
        eastl::vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_ mStructureLines;  // 0x34
        float mInnerWallRadius;  // 0x44
        float mOuterWallRadius;  // 0x48
        eastl::vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_ mGateInfo;  // 0x4c
        bool8 mbNeedsNavigationUpdate;  // 0x5c
        eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ mAssemblyBubbles;  // 0x60
        eastl::vector_SP__cLaneInfo_eastl__sp_vector_allocator_ mLanes;  // 0x70
        uint64 mLastAttack[3];  // 0x80  (was [24] in PDB dump: dim was bytes, sizeof(uint64)=8)
        SP::cGonzagoTimer mPlayerWarningTimer;  // 0x98
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ mStructures;  // 0xb8
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ mInhabitants;  // 0xc8
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0xd8
        eastl::basic_string_wchar_t_eastl__allocator_ mDescription;  // 0xe8
        unsigned int mGODPoliticalID;  // 0xf8
        EA::AutoRefCount_SP__cSPCreatureBase_ mpLeader;  // 0xfc
    private:
        static int sCommunityMaxPopulation[32];  // static const/member (value not captured)
    public:
        virtual ~cCommunity();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCommunity) == 0x100, "SP::cCommunity size mismatch vs pre-release PDB");
}
