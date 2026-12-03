#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_; }
#include "SP/cMissionMultiStep.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24851, size=0x1e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionEradicate;
}

namespace SP {
    class cSPMissionFlight101 : public SP::cMissionMultiStep
    {
    public:
        enum eFlight101State {
            kStateFlight101InProgress = 0,
            kStateReturnForRewards = 1,
        };
        cSPMissionFlight101(const SP::cSPMissionFlight101 *);
        cSPMissionFlight101();
        virtual ~cSPMissionFlight101();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionFlight101_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual void Shutdown();
        virtual void PostLoad();
        virtual void OnComplete();
        virtual void OnAbort();
        virtual void OnReject();
        virtual SP::eMissionState Update(unsigned int);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual void DebugDraw();
        virtual void ShutdownSystems();
        virtual void Fulfill();
        virtual bool8 PreInitSubMissions();
        virtual void OnSubMissionAccept();
        virtual void OnSubMissionComplete();
        SP::cSPMissionEradicate * GetEradicateSubMission();
        void ValidateHerds();
        const eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ * GetHerds();
    protected:
        SP::cSPMissionFlight101::eFlight101State mFlight101State;  // 0x1c0
        SP::cSPMissionEradicate * mEradicateMission;  // 0x1c4
        unsigned int mDiseaseEffectID;  // 0x1c8
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ mHerds;  // 0x1cc
        void CreateHerds();
        void DestroyHerds();
        void ReturnForRewards();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionFlight101) == 0x1e0, "SP::cSPMissionFlight101 size mismatch vs pre-release PDB");
}
