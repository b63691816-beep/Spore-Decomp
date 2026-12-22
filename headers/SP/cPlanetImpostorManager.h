#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace eastl { class list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "eastl/list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x120ff, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetImpostorManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum eImpostorState {
            kIdle = 0,
            kWaitingForPlanet = 1,
            kWaitingForUpdate = 2,
            kWaitingForCapture = 3,
            kWaitingToUnload = 4,
        };
        cPlanetImpostorManager(const SP::cPlanetImpostorManager *);
        cPlanetImpostorManager();
        virtual ~cPlanetImpostorManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        void RequestImpostor(SP::cPlanet *);
        void CancelImpostorRequest(SP::cPlanet *);
        void CancelAllRequests();
        bool8 ImpostorQueueEmpty();
        const eastl::list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_ * GetImpostorQueue();
        bool8 ImpostorExistsInCache(const EA::ResourceMan::Key *);
        void GenerateImpostorKeys(EA::ResourceMan::Key, EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *);
    private:
        eastl::list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_ mImpostorQueue;  // 0x20
        SP::cPlanetImpostorManager::eImpostorState mCurrentState;  // 0x2c
        bool8 mUpdateEditorRes;  // 0x30
        bool8 mUnloadPlanet;  // 0x31
        EA::AutoRefCount_SP__cPlanet_ mCurrentImpostor;  // 0x34
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetImpostorManager) == 0x38, "SP::cPlanetImpostorManager size mismatch vs pre-release PDB");
}
