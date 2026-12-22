#pragma once
#include "SP/cActionCircle.h"
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTribe; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/fixed_vector_cSPVector3_6_0_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x211a2, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
class cSPVector3;

#include "SP/cSocialBand_eBandSections.h"
    #include "eastl/fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_.h"
namespace SP {
class cSocialBand
    {
    public:
        enum group_state {
            kWaitingForPerformers = 0,
            kAllowStartPerformance = 1,
            kPerforming = 2,
        };
        typedef SP::cSocialBand_eBandSections eBandSections;
        static const eBandSections kUnassignedSection = SP::kUnassignedSection;
        static const eBandSections kCenterSection = SP::kCenterSection;
        static const eBandSections kRightSection = SP::kRightSection;
        static const eBandSections kLeftSection = SP::kLeftSection;
        static const eBandSections kDancerSection = SP::kDancerSection;
        static const eBandSections kAudienceSection = SP::kAudienceSection;
        static const eBandSections kNumBandSections = SP::kNumBandSections;
        enum eBandRole {
            kMaracaman = 0,
            kDidgeridood = 1,
            kHornist = 2,
            kDancer = 3,
            kAudienceMember = 4,
            kNumBandRoles = 5,
        };
        SP::cSocialBand::group_state mState;  // 0x0
        EA::AutoRefCount_SP__cTribe_ mpPerformingTribe;  // 0x4
        EA::AutoRefCount_SP__cTribe_ mpReactingTribe;  // 0x8
        cSPVector3 stageArea;  // 0xc
        cSPVector3 stageFacing;  // 0x18
        float mScore;  // 0x24
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mPerformers;  // 0x28
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mAudience;  // 0x38
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpClickedTarget;  // 0x48
        eastl::fixed_vector_cSPVector3_6_0_ mBandSectionPositions;  // 0x4c
        eastl::fixed_vector_enum_SP__cSocialBand__eBandSections_5_0_ mBandSectionAssignments;  // 0xa4
        SP::cActionCircle mActionCircle;  // 0xc8
        float mTimer;  // 0x124
        cSocialBand(const SP::cSocialBand *);
        cSocialBand();
        void Init(SP::cTribe *, SP::cTribe *, SP::cSPCreatureCitizen *, SP::cSPCreatureCitizen *);
        void AddPerformer(SP::cSPCreatureCitizen *);
        void AddAudienceMember(SP::cSPCreatureCitizen *);
        void RemovePerformer(SP::cSPCreatureCitizen *);
        void RemoveAudienceMember(SP::cSPCreatureCitizen *);
        void CalculateScore();
        void RewardPlayer();
        bool8 IsAssigned(SP::cSocialBand::eBandSections);
        ~cSocialBand();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSocialBand) == 0x128, "SP::cSocialBand size mismatch vs pre-release PDB");
}
