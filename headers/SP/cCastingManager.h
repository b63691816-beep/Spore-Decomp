#pragma once
#include "SP/nProcLevelGen/tFormationGroup.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eGameMode.h"
#include "SP/nProcLevelGen/cFormationSelectOperator.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCastInfo; }
namespace SP { class cCity; }
namespace SP { class cGameData; }
namespace SP { class cHerd; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cTribe; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_SP__tAnimalStage_eastl__hash_unsigned_int__eastl__equal_to_unsigned__1342be6a.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_enum_EA__COM__ClassId_.h"
#include "eastl/pair_enum_EA__COM__ClassId_SP__cCastInfo_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator_.h"
#include "eastl/vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__a_996edea6.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1f9e2, size=0x154
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAbandonedCitizenVisualizer;
}
namespace SP {
    class cCityVisualizer;
}
namespace SP {
    enum eGameMode;
}
namespace SP {
    namespace nProcLevelGen {
        class cFormationSelectOperator;
    }
}

namespace SP {
    class cCastingManager : public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC
    {
    public:
        class cPointOfInterest
        {
        public:
            cSPVector3 position;  // 0x0
            float activationDistance2;  // 0xc
            float deactivationDistance2;  // 0x10
            cPointOfInterest(const SP::cCastingManager::cPointOfInterest *);
            cPointOfInterest();
        };
        cCastingManager(const SP::cCastingManager *);
        cCastingManager();
        virtual ~cCastingManager();
        virtual int AddRef();
        virtual int Release();
        void InitForGameLevel(SP::eGameMode);
        void ShutdownForGameLevel();
        void InitPools();
        void ShutdownPools();
        void PreloadPlanetSpecies();
        void ShutdownSpeciesArchetypes();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void ChooseSpaceGameBehaviorForCitizen(SP::cSPCreatureCitizen *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        void CreatePool(EA::COM::ClassId, int);
        SP::cGameData * RequestCastMemberById(EA::COM::ClassId);
        SP::cSPCreatureCitizen * RequestBabyTribeMember(SP::cTribe *);
        bool8 ReleaseCastMember(SP::cGameData *);
        void ReleaseAllCitizens();
        SP::cGameData * RequestAnimal(const SP::cSpeciesProfile *, int);
        bool8 IsCastMemberInUse(SP::cGameData *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void AssumeControlOfCastMember(SP::cGameData *);
        void ReleaseControlOfCastMember(SP::cGameData *);
        bool8 CastMemberNeedsRemoval(SP::cGameData *);
        void CityUpdateNeeded(SP::cCity *, bool8);
        void CityLayoutChanged(SP::cCity *);
        virtual bool8 WriteSerializableObjectCheck();
        void VignetteCheat(const eastl::basic_string_char_eastl__allocator_ *);
        bool8 IsCityVisualized(SP::cCity *);
        SP::cSPCreatureAnimal * AddAnimalAtPoint(const SP::cSpeciesProfile *, const cSPVector3 *);
        void AddSpaceEpicAtPoint(const EA::ResourceMan::Key *, const cSPVector3 *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 IsInitialized();
        bool8 IsTribeVisualized(SP::cTribe *);
        void AddPointOfInterest(const cSPVector3 *, float, float);
        void ClearAnimalStages();
        void RecordPersistance();
        const SP::nProcLevelGen::cFormationSelectOperator * GetFormations(SP::nProcLevelGen::tFormationGroup) const;
        SP::nProcLevelGen::cFormationSelectOperator * GetFormations(SP::nProcLevelGen::tFormationGroup);
        SP::cAbandonedCitizenVisualizer * GetAbandonedCitizenVisualizer();
        int GetMaxEjectedCitizens();
        void SetCinematicBasedVignetteID(unsigned int);
    private:
        void Update(unsigned int, unsigned int, unsigned int);
        void UpdateCities(unsigned int);
        void UpdateTribes();
        void UpdateAnimalStages(unsigned int, unsigned int);
        void UpdateMarkers(unsigned int, unsigned int);
        void TribeMemberNeedsRemoval(SP::cGameData *);
        void CitizenNeedsRemoval(SP::cGameData *);
        void AddHerdToStage(SP::cHerd *, bool8);
        void Execute(EA::ArgScript::cArguments *);
        void ParseFile(const char *);
        void ActivateCastMember(SP::cCastInfo *, int);
        spstl::sp_fixed_vector<SP::cCastingManager::cPointOfInterest,4> mPointsOfInterests;  // 0x20
        bool8 ShouldActivate(const cSPVector3 *);
        bool8 ShouldDeactivate(const cSPVector3 *);
        void LoadFormationOperators();
        eastl::vector_map_enum_EA__COM__ClassId_SP__cCastInfo_eastl__less_enum_EA__COM__ClassId__eastl__allocator_eastl__vector_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__allocator___ mCastMap;  // 0x84
        SP::eGameMode mModeInitialized;  // 0x98
        SP::cCityVisualizer * mpCityVisualizer;  // 0x9c
        eastl::vector_SP__cTribeVisualInfo_eastl__sp_vector_allocator_ mVisualizedTribes;  // 0xa0
        SP::cAbandonedCitizenVisualizer * mpAbandonedCitizenVisualizer;  // 0xb0
        eastl::hash_map_unsigned_int_SP__tAnimalStage_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mAnimalStageMap;  // 0xb4
        bool8 mbInitialized;  // 0xd4
        bool8 mbUseCastedHerds;  // 0xd5
        eastl::basic_string_wchar_t_eastl__allocator_ mAnimalStagingDiagnostic;  // 0xd8
        bool8 mShutdownForSaveLoad;  // 0xe8
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mSpeciesArchetypes;  // 0xec
        void LoadAnimalStageTuning(SP::cPropertyList *);
        SP::nProcLevelGen::cFormationSelectOperator mHerdFormations;  // 0xfc
        SP::nProcLevelGen::cFormationSelectOperator mTribeFormations;  // 0x128
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCastingManager) == 0x154, "SP::cCastingManager size mismatch vs pre-release PDB");
}
