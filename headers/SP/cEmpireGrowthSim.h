#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cEmpireGrowthSim_Rule.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class BehaviorRule; }
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cStarRecord; }
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24ba1, size=0x9f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_.h"
namespace SP {
class cEmpireGrowthSim : public SP::cGonzagoSimulator
    {
    public:
        enum __unnamed {
            kActionOutpost = 0,
            kActionUpgrade = 1,
            kActionAttack = 2,
            kActionNice = 3,
            kActionNasty = 4,
            kActionNone = 5,
            kMaxActions = 6,
        };
        typedef SP::cEmpireGrowthSim_Rule Rule;
        cEmpireGrowthSim(const SP::cEmpireGrowthSim *);
        cEmpireGrowthSim();
        virtual ~cEmpireGrowthSim();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void Init();
        void Shutdown();
        void PostLoad();
        SP::cEmpire * SelectEmpire();
        void SetPaused(bool8);
        bool8 GetPaused();
        void ResetForcedTurns();
        void TakeTurn(unsigned int);
        static SP::cDataSerializerGeneric smDataSerializerListcEmpireGrowthSim_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        eastl::vector_int_eastl__sp_vector_allocator_ mStarColorWeights;  // 0x10
        eastl::vector_int_eastl__sp_vector_allocator_ mStarRelationshipModifier;  // 0x20
    private:
        bool8 ShouldRunSim();
        bool8 FillOutBehaviorRules(int, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
        void ExpandRules(int, SP::BehaviorRule *);
        void SetWeightsForAction(int, int, int, SP::BehaviorRule *);
        float GetScore(SP::cStarRecord *, SP::cEmpire *, int *, int, int);
        void UpdateScoreFromAction(const int, const int, const int, const float *, float *, int *);
        uint64 mElapsedTimeInContext;  // 0x30
        uint64 mElapsedTimeSinceLastTick;  // 0x38
        bool8 mbPaused;  // 0x40
        int mMinTimeMin;  // 0x44
        int mMaxTimeMin;  // 0x48
        int mInitForcedTurnCount;  // 0x4c
        int mForcedTurnCount;  // 0x50
        int mPrevContext;  // 0x54
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ mEmpireIDs;  // 0x58
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x6c
        int mPropListModCount;  // 0x70
        eastl::fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_ mRuleSet[3];  // 0x74  (was [2436] in PDB dump: dim was bytes, sizeof(eastl::fixed_vector_SP__cEmpireGrowthSim__Rule_18_1_)=812)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cEmpireGrowthSim) == 0x9f8, "SP::cEmpireGrowthSim size mismatch vs pre-release PDB");
}
