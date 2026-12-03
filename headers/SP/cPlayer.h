#pragma once
#include "SP/cGameInfo.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eDifficultyLevels.h"
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPEditorModel; }
namespace SP { class cStarRecord; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cCollectableItems_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_unsigned_int_128_129_1_eastl__hash_unsigned_int__eastl__equal__ca928661.h"
#include "eastl/fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__R_398c3fd2.h"
#include "eastl/hash_int_.h"
#include "eastl/hash_set_int_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_SP__cSpacePlayerWarData_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
#include "eastl/pair_unsigned_int_SP__PlayerPlanetData_.h"
#include "eastl/pair_unsigned_int_SP__cGonzagoTimer_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__PlayerPlanetData__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__east_35c8d943.h"
#include "eastl/vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_ea_3b8213e7.h"
#include "eastl/vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_ea_5b78f70e.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x17446, size=0x11e4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eDifficultyLevels;
}
class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cPlayer : public SP::cGameData, public EA::Messaging::IHandlerRC
    {
    public:
        enum ePlayerMessages {
            kMessageGameEvent = 46286464,
        };
        enum eGameEvents {
            kCommunityUpgrade = 46278399,
            kIntroduceMilitaryCity = 74177962,
            kIntroduceReligiousCity = 74178012,
            kIntroduceEconomicCity = 74178016,
            kCVG_RanUnlockSeaCinematic = 84553316,
            kCVG_RanUnlockAirCinematic = 84553317,
            kCVG_RanWinCinematic = 84553318,
            kCVG_PlayerCityAttacked = 95973046,
            kCVG_Mined = 86876658,
            kCVG_TradeRouteProposed = 86876660,
            kCVG_EnteredPlanner = 86876661,
            kCVG_EnteredVehiclePlanner = 90589484,
            kCVG_EnteredBuildingPlanner = 90589503,
            kCVG_PurchasedAirVehicle = 98386750,
            kCVG_PlayerAttackedCity = 86876662,
            kCVG_PlayerAttackedAnimal = 92257376,
            kCVG_PlayerAttackedTribe = 92257387,
            kCVG_PlayerAttackedCommodityNode = 92257392,
            kCVG_OfferedToBuyCity = 86876663,
            kCVG_UsedComm = 86876664,
            kCVG_CommAvailable = 86876665,
            kCVG_HasSelectedHarvester = 87034602,
            kCRG_MatingCall = 86876666,
            kCRG_LocateUsed = 86876667,
            kCRG_AttackedUsed = 86876670,
            kCRG_SocialUsed = 874647182,
            kTRG_Mated = 86876659,
            kALG_UsedSporeguide = 86876676,
            kALG_UsedPaused = 86876677,
            kTRG_Fished = 90084226,
            kTRG_Hunted = 90084227,
            kTRG_Gathered = 90084228,
            kTRG_SelectOne = 90966582,
            kTRG_SelectBox = 90966591,
            kTRG_CameraRotate = 90966598,
            kTRG_CameraMove = 90966603,
            kTRG_TutorialComplete = 91035761,
        };
        cPlayer(const SP::cPlayer *);
        cPlayer();
        virtual ~cPlayer();
        SP::cCivilization * GetCivilization();
        cSPColorRGB GetColor();
        void SetDifficultyLevel(SP::eDifficultyLevels);
        SP::eDifficultyLevels GetDifficultyLevel();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 SignalGameEvent(int, void *);
        bool8 HasGameEventOccurred(int);
        static const int kMaxSelectionGroups;  // static const/member (value not captured)
        void SetSelectionGroup(int, const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        void GetSelectionGroup(int, eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void Init(SP::cGameData *);
        virtual void Shutdown();
        void UnlockAssociatedParts(const SP::cSPEditorModel *);
        void ClearFlag(unsigned int);
        void SetFlag(unsigned int, unsigned int);
        bool8 GetFlag(unsigned int, unsigned int *);
        unsigned int GetFlag(unsigned int);
        bool8 HasFlag(unsigned int);
        void SetStarVisited(SP::cStarRecord *);
        void SetStarKnown(SP::cStarRecord *);
        void SetPlanetExplored(unsigned int);
        bool8 GetPlanetExplored(unsigned int);
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetSpeciesScanned(unsigned int);
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetBuildingScanned(unsigned int);
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetVehicleScanned(unsigned int);
        eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetUFOScanned(unsigned int);
        const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ * GetVisitedStars();
        const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ * GetKnownStars();
        bool8 HasVisitedAnyEmpire();
        eastl::fixed_hash_set_EA__ResourceMan__Key_64_65_1_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__0_ mOneTimeEventFlags;  // 0x30
        void AddOneTimeEventFlag(const EA::ResourceMan::Key *);
        bool8 HasOneTimeEventFlag(const EA::ResourceMan::Key *);
        void SetSelectedCityHallKey(const EA::ResourceMan::Key *);
        void SetSelectedUFOKey(const EA::ResourceMan::Key *);
        void SetStartingCVGSpecialization(SP::cGameInfo::eCivStrategy);
        const EA::ResourceMan::Key * GetSelectedCityHallKey();
        const EA::ResourceMan::Key * GetSelectedUFOKey();
        SP::cGameInfo::eCivStrategy GetStartingCVGSpecialization();
        void SetCapitalCityPosition(const cSPVector3 *);
        const cSPVector3 * GetCapitalCityPos();
        bool8 GetHasCheated();
        bool8 GetUIIsInverted();
        eastl::fixed_hash_map_unsigned_int_unsigned_int_128_129_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mFlags;  // 0x684
        EA::AutoRefCount_SP__cCollectableItems_ mpCRGItems;  // 0x10d4
        int mEvoPoints;  // 0x10d8
        float mCurrentGoalProgress;  // 0x10dc
        float mGoalProgressTotal;  // 0x10e0
        void NoteWarStartedWithPlayer(SP::cEmpire *);
        void NoteWarEndedWithPlayer(SP::cEmpire *);
        void ResetWarDataWithPlayer(SP::cEmpire *);
        void AddCaptureToWarData(unsigned int, unsigned int);
        bool8 TestPlayerWarVictory(unsigned int);
        void DoPlayerWarVictory(unsigned int);
        int GetPeacePriceForPlayer(SP::cEmpire *);
        float GetPlayerWarElapsedSeconds(SP::cEmpire *);
        int GetPlayerWarCaptureDelta(SP::cEmpire *);
        void AddStarToPlayerCaptureProgressList(SP::cStarRecord *);
        void RemoveStarFromPlayerCaptureProgressList(SP::cStarRecord *);
        void UpdatePlayerCaptureProgressDecay();
        void AddEmbassyToPlanet(SP::cPlanetRecord *);
        void RemoveEmbassyFromPlanet(SP::cPlanetRecord *);
        void UpdateEmbassyEffects(unsigned int);
        void UpdateDifficulty();
        void RecordGameEnd(bool8);
        void LoadDifficultyInfo();
        void SaveDifficultyInfo();
        unsigned int GetTheme();
        void SetTheme(unsigned int);
        EA::ResourceMan::Key mSelectedCellKey;  // 0x10e4
        int GetMaxPosseSize();
        void IncreaseMaxPosseSize();
    protected:
        void InitRelationship(SP::cStarRecord *);
    private:
        cSPColorRGB mColor;  // 0x10f0
        eastl::hash_set_int_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_ mGameEventRecord;  // 0x10fc
        eastl::vector_eastl__vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mSelectionGroups;  // 0x111c
        EA::ResourceMan::Key mSelectedCityHallKey;  // 0x112c
        EA::ResourceMan::Key mSelectedUFOKey;  // 0x1138
        SP::cGameInfo::eCivStrategy mStartingCVGSpecialization;  // 0x1144
        cSPVector3 mCapitalCityPos;  // 0x1148
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mStarsVisited;  // 0x1154
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mStarsKnown;  // 0x1164
        eastl::vector_map_unsigned_int_SP__PlayerPlanetData_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__PlayerPlanetData__eastl__allocator___ mPlanetData;  // 0x1174
        void OnPlayerCheated();
        bool8 mHasCheated;  // 0x1188
        bool8 mHardDifficulty;  // 0x1189
        bool8 mWonLastCivGame;  // 0x118a
        bool8 mWonSecondToLastCivGame;  // 0x118b
        void RotateMainWin();
        bool8 mbUIIsInverted;  // 0x118c
        eastl::map_unsigned_int_SP__cSpacePlayerWarData_eastl__less_unsigned_int__eastl__allocator_ mSpacePlayerWarData;  // 0x1190
        eastl::vector_eastl__pair_unsigned_int_SP__cGonzagoTimer__eastl__sp_vector_allocator_ mPlayerCaptureProgressStars;  // 0x11ac
        eastl::map_unsigned_int_SP__cEmbassyData_eastl__less_unsigned_int__eastl__allocator_ mEmbassies;  // 0x11bc
        unsigned int mThemeID;  // 0x11d8
        SP::eDifficultyLevels mDifficultyLevel;  // 0x11dc
        int mMaxPosseSize;  // 0x11e0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayer) == 0x11e4, "SP::cPlayer size mismatch vs pre-release PDB");
}
