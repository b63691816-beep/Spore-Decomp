#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/eGameMode.h"
#include "SP/eTechLevel.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cGameData; }
namespace SP { class cHerd; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNest; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cPlayer; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSavedGameHeader; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cStar; }
namespace SP { class cTribe; }
namespace eastl { class intrusive_list_SP__cGameData_; }
namespace eastl { class map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cCivilization__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cCivilization_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "EA/AutoRefCount_SP__cPlayer_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_map_unsigned___int64_SP__cNounDefinition_eastl__hash_unsigned___int64__eastl__equal_t_288be457.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/intrusive_list_SP__cGameData_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/list_EA__AutoRefCount_SP__cGameData__eastl__allocator_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cGameData__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCivilization__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCulturalTarget__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHitSphere__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cIProjectile__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInterCityRoad__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteractableObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cRock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPlanetaryArtifact__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPToolObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSimPlanetLowLOD__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTribeHut__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTribe__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTurret__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25a07, size=0x110
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cDamageDisplay;
}

    #include "eastl/map_unsigned_int_SP__cGameNounManager__tGameDataVector___eastl__less_unsigned_int__eastl__allocator_.h"
namespace SP {
#include "SP/cGameNounManager_tGameDataVector.h"
class cGameNounManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        class tGameDataVectorT_SP__cVehicle_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cVehicle_(const SP::cGameNounManager::tGameDataVectorT_SP__cVehicle_ *);
            tGameDataVectorT_SP__cVehicle_();
            virtual ~tGameDataVectorT_SP__cVehicle_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cTurret_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cTurret__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cTurret_(const SP::cGameNounManager::tGameDataVectorT_SP__cTurret_ *);
            tGameDataVectorT_SP__cTurret_();
            virtual ~tGameDataVectorT_SP__cTurret_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cTribe_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cTribe__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cTribe_(const SP::cGameNounManager::tGameDataVectorT_SP__cTribe_ *);
            tGameDataVectorT_SP__cTribe_();
            virtual ~tGameDataVectorT_SP__cTribe_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cTribeTool_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cTribeTool_(const SP::cGameNounManager::tGameDataVectorT_SP__cTribeTool_ *);
            tGameDataVectorT_SP__cTribeTool_();
            virtual ~tGameDataVectorT_SP__cTribeTool_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cTribeHut_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cTribeHut__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cTribeHut_(const SP::cGameNounManager::tGameDataVectorT_SP__cTribeHut_ *);
            tGameDataVectorT_SP__cTribeHut_();
            virtual ~tGameDataVectorT_SP__cTribeHut_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSpatialObject_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSpatialObject_(const SP::cGameNounManager::tGameDataVectorT_SP__cSpatialObject_ *);
            tGameDataVectorT_SP__cSpatialObject_();
            virtual ~tGameDataVectorT_SP__cSpatialObject_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSimPlanetLowLOD_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSimPlanetLowLOD__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSimPlanetLowLOD_(const SP::cGameNounManager::tGameDataVectorT_SP__cSimPlanetLowLOD_ *);
            tGameDataVectorT_SP__cSimPlanetLowLOD_();
            virtual ~tGameDataVectorT_SP__cSimPlanetLowLOD_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPToolObject_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPToolObject__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPToolObject_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPToolObject_ *);
            tGameDataVectorT_SP__cSPToolObject_();
            virtual ~tGameDataVectorT_SP__cSPToolObject_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPPlanetaryArtifact_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPPlanetaryArtifact__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPPlanetaryArtifact_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPPlanetaryArtifact_ *);
            tGameDataVectorT_SP__cSPPlanetaryArtifact_();
            virtual ~tGameDataVectorT_SP__cSPPlanetaryArtifact_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPMission_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPMission_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPMission_ *);
            tGameDataVectorT_SP__cSPMission_();
            virtual ~tGameDataVectorT_SP__cSPMission_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPGameDataUFO_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPGameDataUFO_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPGameDataUFO_ *);
            tGameDataVectorT_SP__cSPGameDataUFO_();
            virtual ~tGameDataVectorT_SP__cSPGameDataUFO_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPCreatureCitizen_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPCreatureCitizen_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPCreatureCitizen_ *);
            tGameDataVectorT_SP__cSPCreatureCitizen_();
            virtual ~tGameDataVectorT_SP__cSPCreatureCitizen_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPCreatureBase_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPCreatureBase_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPCreatureBase_ *);
            tGameDataVectorT_SP__cSPCreatureBase_();
            virtual ~tGameDataVectorT_SP__cSPCreatureBase_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cSPCreatureAnimal_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cSPCreatureAnimal_(const SP::cGameNounManager::tGameDataVectorT_SP__cSPCreatureAnimal_ *);
            tGameDataVectorT_SP__cSPCreatureAnimal_();
            virtual ~tGameDataVectorT_SP__cSPCreatureAnimal_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cRock_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cRock__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cRock_(const SP::cGameNounManager::tGameDataVectorT_SP__cRock_ *);
            tGameDataVectorT_SP__cRock_();
            virtual ~tGameDataVectorT_SP__cRock_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cNest_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cNest_(const SP::cGameNounManager::tGameDataVectorT_SP__cNest_ *);
            tGameDataVectorT_SP__cNest_();
            virtual ~tGameDataVectorT_SP__cNest_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cInteractiveOrnament_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cInteractiveOrnament_(const SP::cGameNounManager::tGameDataVectorT_SP__cInteractiveOrnament_ *);
            tGameDataVectorT_SP__cInteractiveOrnament_();
            virtual ~tGameDataVectorT_SP__cInteractiveOrnament_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cInteractableObject_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cInteractableObject__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cInteractableObject_(const SP::cGameNounManager::tGameDataVectorT_SP__cInteractableObject_ *);
            tGameDataVectorT_SP__cInteractableObject_();
            virtual ~tGameDataVectorT_SP__cInteractableObject_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cInterCityRoad_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cInterCityRoad__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cInterCityRoad_(const SP::cGameNounManager::tGameDataVectorT_SP__cInterCityRoad_ *);
            tGameDataVectorT_SP__cInterCityRoad_();
            virtual ~tGameDataVectorT_SP__cInterCityRoad_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cIProjectile_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cIProjectile__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cIProjectile_(const SP::cGameNounManager::tGameDataVectorT_SP__cIProjectile_ *);
            tGameDataVectorT_SP__cIProjectile_();
            virtual ~tGameDataVectorT_SP__cIProjectile_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cHitSphere_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cHitSphere__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cHitSphere_(const SP::cGameNounManager::tGameDataVectorT_SP__cHitSphere_ *);
            tGameDataVectorT_SP__cHitSphere_();
            virtual ~tGameDataVectorT_SP__cHitSphere_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cHerd_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cHerd_(const SP::cGameNounManager::tGameDataVectorT_SP__cHerd_ *);
            tGameDataVectorT_SP__cHerd_();
            virtual ~tGameDataVectorT_SP__cHerd_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cGameplayMarker_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cGameplayMarker_(const SP::cGameNounManager::tGameDataVectorT_SP__cGameplayMarker_ *);
            tGameDataVectorT_SP__cGameplayMarker_();
            virtual ~tGameDataVectorT_SP__cGameplayMarker_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cGamePlant_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cGamePlant_(const SP::cGameNounManager::tGameDataVectorT_SP__cGamePlant_ *);
            tGameDataVectorT_SP__cGamePlant_();
            virtual ~tGameDataVectorT_SP__cGamePlant_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cGameData_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cGameData__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cGameData_(const SP::cGameNounManager::tGameDataVectorT_SP__cGameData_ *);
            tGameDataVectorT_SP__cGameData_();
            virtual ~tGameDataVectorT_SP__cGameData_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cGameBundle_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cGameBundle_(const SP::cGameNounManager::tGameDataVectorT_SP__cGameBundle_ *);
            tGameDataVectorT_SP__cGameBundle_();
            virtual ~tGameDataVectorT_SP__cGameBundle_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cEgg_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cEgg_(const SP::cGameNounManager::tGameDataVectorT_SP__cEgg_ *);
            tGameDataVectorT_SP__cEgg_();
            virtual ~tGameDataVectorT_SP__cEgg_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cDefaultToolProjectile_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cDefaultToolProjectile_(const SP::cGameNounManager::tGameDataVectorT_SP__cDefaultToolProjectile_ *);
            tGameDataVectorT_SP__cDefaultToolProjectile_();
            virtual ~tGameDataVectorT_SP__cDefaultToolProjectile_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cCulturalTarget_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cCulturalTarget__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cCulturalTarget_(const SP::cGameNounManager::tGameDataVectorT_SP__cCulturalTarget_ *);
            tGameDataVectorT_SP__cCulturalTarget_();
            virtual ~tGameDataVectorT_SP__cCulturalTarget_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cCommodityNode_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cCommodityNode_(const SP::cGameNounManager::tGameDataVectorT_SP__cCommodityNode_ *);
            tGameDataVectorT_SP__cCommodityNode_();
            virtual ~tGameDataVectorT_SP__cCommodityNode_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cCombatant_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cCombatant__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cCombatant_(const SP::cGameNounManager::tGameDataVectorT_SP__cCombatant_ *);
            tGameDataVectorT_SP__cCombatant_();
            virtual ~tGameDataVectorT_SP__cCombatant_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cCivilization_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cCivilization__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cCivilization_(const SP::cGameNounManager::tGameDataVectorT_SP__cCivilization_ *);
            tGameDataVectorT_SP__cCivilization_();
            virtual ~tGameDataVectorT_SP__cCivilization_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class tGameDataVectorT_SP__cCity_ : public SP::cGameNounManager_tGameDataVector
        {
        public:
            eastl::vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_ data;  // 0x8
            static SP::cGameNounManager_tGameDataVector * CreateNew();
            static void ClearGameDataVector(SP::cGameNounManager_tGameDataVector *);
            static void AddGameData(SP::cGameNounManager_tGameDataVector *, SP::cGameData *);
            virtual unsigned int size();
            tGameDataVectorT_SP__cCity_(const SP::cGameNounManager::tGameDataVectorT_SP__cCity_ *);
            tGameDataVectorT_SP__cCity_();
            virtual ~tGameDataVectorT_SP__cCity_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
            typedef SP::cGameNounManager_tGameDataVector tGameDataVector;

        cGameNounManager(const SP::cGameNounManager *);
        cGameNounManager();
        virtual ~cGameNounManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        void OnIdle();
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ GetNounClassNames();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerList2[0];  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListVLS_TempNouns[0];  // static const/member (value not captured)
        eastl::intrusive_list_SP__cGameData_ * GetAllNouns();
        SP::cStar * CreateNoun();
        SP::cGameData * CreateNoun(EA::COM::ClassId);
        SP::cGameData * CreateClassNameNoun(const char *);
        void RemoveNoun(SP::cGameData *);
        int GetObjectCount(EA::COM::ClassId);
        SP::cGameData * GetNounByID(unsigned int);
        void RemoveAllClassNouns(EA::COM::ClassId);
        void RemoveAllInterfaceNouns(EA::COM::InterfaceId);
        void RemoveAllPlanetaryContextNouns();
        SP::cPlayer * GetPlayer();
        void CreatePlayer();
        void RemovePlayer();
        unsigned int GetPlayerPoliticalID();
        const eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ * GetPosseMembers();
        void SetAvatar(SP::cSPCreatureAnimal *);
        SP::cSPCreatureAnimal * GetAvatar();
        void PushBackPosseMember(SP::cSPCreatureAnimal *);
        void ErasePosseMember(SP::cSPCreatureAnimal *);
        void ClearPosseMembers();
        SP::cNest * CreateNest(const cSPVector3 *, SP::cHerd *, bool8, unsigned int);
        SP::cHerd * GetAvatarHerd();
        SP::cHerd * CreateHerd(const cSPVector3 *, const SP::cSpeciesProfile *, unsigned int, bool8, bool8, unsigned int, unsigned int, bool8);
        void RemoveAvatarHerd();
        void RemoveAllHerds();
        void SetAvatarHerd(SP::cHerd *);
        void RemoveHerd(SP::cHerd *);
        SP::cTribe * GetPlayerTribe();
        void SetPlayerTribe(SP::cTribe *);
        SP::cTribe * FindNearestNPCTribe(const cSPVector3 *);
        void PreLoad();
        virtual void PostLoad(SP::cSavedGameHeader *);
        void OnQuitGame();
        SP::cCity * GetPlayerCity();
        SP::cCity * GetPlayerCityAtPosition(const cSPVector3 *);
        const eastl::vector_EA__AutoRefCount_SP__cCivilization__eastl__sp_vector_allocator_ * GetCivilizations();
        void RemoveAllCivilizations();
        SP::cCivilization * GetPlayerCivilization();
        SP::cCivilization * GetCivilizationById(unsigned int);
        SP::cTribe * GetTribeById(unsigned int);
        SP::cGameData * GetPrimaryPoliticalEntity(unsigned int);
        SP::eTechLevel GetTechLevel(unsigned int);
        SP::eTechLevel GetTechLevel(const SP::cGameData *);
        void RegisterPrimaryPoliticalEntity(SP::cGameData *);
        void UnregisterPrimaryPoliticalEntity(SP::cGameData *);
        eastl::basic_string_char_eastl__allocator_ GetDebugString(SP::eTechLevel);
        void AssertPrimaryPoliticalEnities(bool8);
        void SaveGameNouns(const char *);
        void LoadGameNouns(const char *);
        void LoadPlanetaryContextNouns(const char *);
        void SavePlanetaryContextNouns(const char *);
        void NounManagerRemoveBeforeLoad(SP::cGameData *);
        void DumpAllNouns();
        void RemoveAllCreaturesSafety();
        void LoadNounDefinitions();
        SP::cNounDefinition * FindDefinition(EA::COM::ClassId, unsigned int);
        SP::cGameData * CreateAndInitNoun(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *, const cSPQuaternion *);
        SP::cGameData * CreateAndInitNoun(EA::COM::ClassId, unsigned int, SP::cNounConstructionData *, const cSPVector3 *, const cSPQuaternion *);
        uint64 MakeDefinitionKey(EA::COM::ClassId, unsigned int);
        eastl::hash_map_unsigned___int64_SP__cNounDefinition_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mDefinitions;  // 0x20
    private:
        void RemoveFromNounList(SP::cGameData *);
        void InitComFactories();
        EA::Messaging::AutoHandler mAutoHandler;  // 0x40
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mAvatar;  // 0x54
        EA::AutoRefCount_SP__cHerd_ mAvatarHerd;  // 0x58
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mPosseMembers;  // 0x5c
        EA::AutoRefCount_SP__cTribe_ mpPlayerTribe;  // 0x6c
        EA::AutoRefCount_SP__cPlayer_ mpPlayer;  // 0x70
        eastl::intrusive_list_SP__cGameData_ mNouns;  // 0x74
        eastl::vector_EA__AutoRefCount_SP__cGameData__eastl__sp_vector_allocator_ mTempNouns;  // 0x7c
        eastl::map_unsigned_int_SP__cGameNounManager__tGameDataVector___eastl__less_unsigned_int__eastl__allocator_ mGameDataVectorMap;  // 0x8c
        eastl::map_unsigned_int_SP__cGameNounManager__tGameDataVector___eastl__less_unsigned_int__eastl__allocator_ mGameDataVectorMap_Deleted;  // 0xa8
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cGameData__eastl__less_unsigned_int__eastl__allocator_ mPoliticalMap;  // 0xc4
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cGameData__eastl__less_unsigned_int__eastl__allocator_ mPlanetaryContextPoliticalMap;  // 0xe0
        unsigned int mLastPoliticalID;  // 0xfc
    public:
        void ClearGameDataVectorMap();
    private:
        void ClearDeletedGameDataVectorMap();
        void DirtyGameDataVectorMap(SP::cGameData *);
        SP::cGameNounManager_tGameDataVector * GetGameDataVector(SP::cGameNounManager_tGameDataVector * (__near_c *)(void), void (__near_c *)(SP::cGameNounManager_tGameDataVector *), void (__near_c *)(SP::cGameNounManager_tGameDataVector *, SP::cGameData *), bool8 (__near_c *)(SP::cGameData *, unsigned int), unsigned int);
    public:
        void FillObjectCountMaps(eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ *, eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ *);
        void DumpObjects();
        eastl::list_EA__AutoRefCount_SP__cGameData__eastl__allocator_ mPendingData;  // 0x100
        SP::cDamageDisplay * mDamageDisplay;  // 0x10c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGameNounManager) == 0x110, "SP::cGameNounManager size mismatch vs pre-release PDB");
}
