#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCombatant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPCreatureBase; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25508, size=0x1e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSPMissionBiosphere : public SP::cSPMission
    {
    public:
        enum eBiosphereMissionState {
            kMissionStateFightInfection = 0,
            kMissionStateBiosphereCollapse = 1,
            kMissionStateSuccess = 2,
        };
        cSPMissionBiosphere(const SP::cSPMissionBiosphere *);
        cSPMissionBiosphere();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionBiosphere_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void PostLoad();
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void OnAccept();
        virtual SP::eMissionState Update(unsigned int);
        virtual void Fulfill();
        virtual unsigned int GetProgressTextID();
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual bool8 DoesMissionPreventRelationshipChange(SP::cPlanet *, const EA::ResourceMan::Key *);
        int GetPlanetCount(int);
    protected:
        bool8 PickAnimal();
        SP::eMissionState FailCurrentPhase();
        unsigned int GetDiseaseEffectID();
        void OnPlanetActivate();
        void OnPlanetDeactivate();
        void OnCombatantKilled(SP::cCombatant *);
        void OnAbduction(SP::cSPCreatureBase *);
        void UpdateEventLog();
        void ValidateSpecies(EA::ResourceMan::Key *);
        void SetSubstate(SP::cSPMissionBiosphere::eBiosphereMissionState);
    private:
        SP::cSPMissionBiosphere::eBiosphereMissionState mBiosphereMissionState;  // 0x188
        int mInitialTerraformScore;  // 0x18c
        int mInitialNumPlants;  // 0x190
        int mInitialNumAnimals;  // 0x194
        int mCurrentBiosphereRow;  // 0x198
        int mMaxNumDiseasedCreatures;  // 0x19c
        int mNumDiseasedKills;  // 0x1a0
        int mMaxNumHealthyKills;  // 0x1a4
        int mNumHealthyKills;  // 0x1a8
        unsigned int mAlertEventID;  // 0x1ac
        unsigned int mWarningEventID;  // 0x1b0
        SP::cGonzagoTimer mCollapseTimer;  // 0x1b8
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ mHerds;  // 0x1d8
    public:
        virtual ~cSPMissionBiosphere();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionBiosphere) == 0x1e8, "SP::cSPMissionBiosphere size mismatch vs pre-release PDB");
}
