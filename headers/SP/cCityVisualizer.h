#pragma once
#include "EA/Stopwatch.h"
#include "SP/cActionCircle.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cBuilding; }
namespace SP { class cCity; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cSPCreatureCitizen; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cBuilding_.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cActionCircle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cVignette_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21485, size=0xb80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    class cActionCircle;
}
namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

#include "eastl/vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_.h"
#include "SP/cCityVisualizer_tVignetteInfo.h"
#include "SP/cCityVisualizer_tCultureStage.h"
namespace SP {
class cCityVisualizer
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
            typedef SP::cCityVisualizer_tVignetteInfo tVignetteInfo;

            typedef SP::cCityVisualizer_tCultureStage tCultureStage;

        enum eGeneralReaction {
            kGrNeutral = 0,
            kGrHappy = 1,
            kGrAngry = 2,
        };
        enum __unnamed {
            kBgsNone = 0,
            kBgsNormal = 1,
            kBgsProtest = 2,
            kBgsHappy = 3,
            kBgsPanic = 4,
            kBgsCheer = 5,
            kBgsAngry = 6,
            kBgsInterested = 7,
            kBgsSurrender = 8,
            kBgsConvert = 9,
            kBgsBuyout = 10,
            kBgsDancing = 11,
            kBgsThrowRocks = 12,
        };
        virtual ~cCityVisualizer();
        cCityVisualizer(const SP::cCityVisualizer *);
        cCityVisualizer();
        void OnTick(uint64);
        void SetCity(SP::cCity *);
        void CitizenNeedsRemoval(SP::cSPCreatureCitizen *);
        void AddNearbySentient(SP::cSPCreatureCitizen *);
        void AddAnimal(SP::cSPCreatureAnimal *);
        void LayoutChanged();
        bool8 mbLayoutChange;  // 0x8
        SP::cCity * GetCity();
        SP::cActionCircle mPlaza;  // 0xc
        SP::cActionCircle mPlazaCircle;  // 0x68
        SP::cActionCircle mCityHallCircle;  // 0xc4
        cSPVector3 mReactionPoint;  // 0x120
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mHuddlePoints;  // 0x12c
        cSPVector3 mCachedReactionPoint;  // 0x13c
        SP::cGonzagoTimer mHateThrowTimer;  // 0x148
        SP::cGonzagoTimer mWorshipTimer;  // 0x168
        int mWorshipSync;  // 0x188
        unsigned int mCurrentMassReaction;  // 0x18c
        cSPVector3 mMassReactionPoint;  // 0x190
        SP::cActionCircle mNewObjectCircle;  // 0x19c
        eastl::vector_SP__cActionCircle_eastl__sp_vector_allocator_ mSlotCircles;  // 0x1f8
        int CircleIndexForBuilding(SP::cBuilding *);
        int GetGreeterRole(SP::cSPCreatureCitizen *);
        SP::cActionCircle mGreeterLine1;  // 0x208
        SP::cActionCircle mGreeterLine2;  // 0x264
        SP::cActionCircle mDanceFormation;  // 0x2c0
        bool8 mbGreetFinished;  // 0x31c
        uint64 mWholeCityConversionTimer;  // 0x320
        bool8 mbWholeCityConvertFinished;  // 0x328
        const cSPVector3 * RequestPosition(SP::cSPCreatureCitizen *);
        eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ * GetAllegianceConversionDeltas();
        eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ * GetAllegianceUnconversionDeltas();
        eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ mCachedBuildings;  // 0x32c
        eastl::vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_ mCachedCivicObjects;  // 0x33c
        EA::AutoRefCount_SP__cSpatialObject_ mAdmireObject;  // 0x34c
        static const int kNumCultureStages;  // static const/member (value not captured)
        SP::cCityVisualizer_tCultureStage mCultureStage[1504];  // 0x350
        int mCultureActorsNeeded;  // 0x930
        int mEconEventActorsNeeded;  // 0x934
        EA::Stopwatch mPlannerTimer;  // 0x938
        bool8 mbInPlanner;  // 0x950
        void RemoveFromStage(SP::cSPCreatureCitizen *);
        void PlaceOnStage(SP::cSPCreatureCitizen *);
        bool8 AuditionForVignette(SP::cSPCreatureCitizen *, bool8);
        void DropOutOfVignette(SP::cSPCreatureCitizen *);
        void VignetteCheat(const eastl::basic_string_char_eastl__allocator_ *);
        void ReserveGateCitizens();
        void ReleaseGateCitizens();
        SP::cCityVisualizer_tCultureStage * GetCultureStage(int);
        void QuickReaction(SP::cCityVisualizer::eGeneralReaction, const cSPVector3 *, float);
        cSPVector3 mDraggedObjectPosition;  // 0x954
        float mDraggedObjectSpeed;  // 0x960
        float mDraggedObjectRadius;  // 0x964
        int mSimFeedbackActors;  // 0x968
        int mSimFeedbackActorsNeeded;  // 0x96c
        int mProtestActors;  // 0x970
        int mProtestActorsNeeded;  // 0x974
        bool8 mProtestVignetteStarted;  // 0x978
        int mCurrentRubbleReactionIndex;  // 0x97c
        bool8 mbDamagedBuildingsPresent;  // 0x980
        unsigned int mCinematicBasedVignetteID;  // 0x984
        bool8 mbSpecialVignetteInProgress;  // 0x988
        void StartSpecialVignette(unsigned int, SP::cSPCreatureBase *);
        bool8 mbArtifactMover;  // 0x989
        EA::AutoRefCount_SP__cSPPlanetaryArtifact_ mArtifactToMove;  // 0x98c
        EA::AutoRefCount_SP__cCombatant_ mPoliceTarget;  // 0x990
        int mPoliceActors;  // 0x994
        int mPoliceActorsNeeded;  // 0x998
    private:
        void ReleaseCitizen(SP::cSPCreatureCitizen *);
        void SetupCastedCitizen(SP::cSPCreatureCitizen *);
        void UpdateBackgroundNoise();
        void SetupGeneralStages();
        void SetupVignetteSpots();
        bool8 UpdateAllegianceConversionDeltas();
        bool8 UpdateAllegianceUnconversionDeltas();
        unsigned int SpaceOnlyTick();
        void AllegianceUpdate();
        int ComputeVisualizedPopulation();
        void MajorUpdate(bool8);
        bool8 CitizenInValidPosition(SP::cSPCreatureCitizen *);
        void UpdateSimFeedbackIcons();
        void UpdateRubbledObjectReactions();
        void UpdateSlotCircles();
        void UpdateArtifacts();
        void UpdateArtifactReactions();
        void UpdateHuddles();
        void ActivateWorshipPosture();
        void SetupCultureStages(bool8);
        void UpdateCultureStages(bool8);
        void SetupEconEventReactionStages();
        void UpdateEconEventReactionStages(bool8);
        void UpdateVignettes();
        int FindAppropriateVignette();
        void StopVignetteInstance(int);
        void TagClosestActorsForVignette(const cSPVector3 *, int);
        void UpdateAnimals();
        void UpdatePolice();
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mCitizens;  // 0x99c
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mGateCitizens[4];  // 0x9ac  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_)=16)
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mAliens;  // 0x9ec
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mAnimals;  // 0x9fc
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0xa0c
        bool8 mbSimulateInProgress;  // 0xa10
        bool8 mbGateCitizensReserved;  // 0xa11
        bool8 mbMassReaction;  // 0xa12
        float mVisualizedRelationship;  // 0xa14
        unsigned int mReactionSoundId;  // 0xa18
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mCrowdSoundIDs;  // 0xa1c
        int mCurrentBackgroundNoise;  // 0xa2c
        float mHappyCityThreshold;  // 0xa30
        int mCurrentReligiousAttackGate;  // 0xa34
        int mLastTimedNoise;  // 0xa38
        SP::cGonzagoTimer mEventNoiseTimer;  // 0xa40
        unsigned int mTimedNoiseDuration;  // 0xa60
        unsigned int mSirenId;  // 0xa64
        unsigned int mCaptureMusicId;  // 0xa68
        float mfCachedHappiness;  // 0xa6c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCityAllegianceEffect;  // 0xa70
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCityMoneyEffect;  // 0xa74
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCityHappyEffect;  // 0xa78
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCityUnhappyEffect;  // 0xa7c
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPosturePositions;  // 0xa80
        eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ mAllegianceConversionDeltas;  // 0xa90
        eastl::vector_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_ mAllegianceUnconversionDeltas;  // 0xaa0
        eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ mVignettes;  // 0xab0
        eastl::vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_ mVignetteInstances;  // 0xac0
        int mTotalVignetteActorsNeeded;  // 0xad0
        SP::cActionCircle mVignetteCircle;  // 0xad4
        unsigned int mVignetteIdGenerator;  // 0xb30
        int mVignetteCheatIndex;  // 0xb34
        SP::cGonzagoTimer mNewVignetteTimer;  // 0xb38
        int mUpdateCitizenCount;  // 0xb58
        SP::cGonzagoTimer mLastArtifactCheck;  // 0xb60
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCityVisualizer) == 0xb80, "SP::cCityVisualizer size mismatch vs pre-release PDB");
}
