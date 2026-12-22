#pragma once
#include "EA/COM/ClassId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSPToolStrategy; }
namespace SP { class cSpatialObject; }
#include "EA/Messaging/IHandler.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cSPToolStrategy_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cSPToolStrategy__eastl__hash_unsigned_int__east_5988cfdc.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_EA__AutoRefCount_EA__Swarm__cIVisualEffect___.h"
#include "eastl/map_EA__AutoRefCount_EA__Swarm__cIVisualEffect__EA__AutoRefCount_SP__cSpatialObject__eastl_7fb63de1.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xc448, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPToolManager : public SP::cGonzagoSubsystem, public EA::Messaging::IHandler
    {
    private:
        cSPToolManager();
        cSPToolManager(const SP::cSPToolManager *);
    public:
        enum eToolMessages {
            kMessageToolEffectHit = 27427259,
        };
        enum eToolContexts {
            kContextAlways = 910263226,
            kContextPlanet = 1602519891,
            kContextSpace = -130128951,
            kContextPassive = -1699257664,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual ~cSPToolManager();
        bool8 CreateToolFromToolID(const EA::ResourceMan::Key *, SP::cSPSpaceToolData * *);
        bool8 PlayerUseToolStart(SP::cSPSpaceToolData *, const cSPVector3 *);
        bool8 PlayerUseToolUpdate(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        bool8 UseToolStart(SP::cSPSpaceToolData *, SP::cSpatialObject *, const cSPVector3 *, unsigned int, SP::cSpatialObject *);
        bool8 UseToolUpdate(SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int);
        bool8 UseToolStop(SP::cSPSpaceToolData *);
        bool8 ActivateTool(SP::cSPSpaceToolData *);
        bool8 DeactivateTool(SP::cSPSpaceToolData *);
        SP::cSPToolStrategy * GetToolStrategy(EA::COM::ClassId);
        void ClearToolEffects();
        void UpdateToolEffects();
        EA::ResourceMan::Key GetRandomDiscoverableTool();
        unsigned int GetChargesForDiscoverableTool(const EA::ResourceMan::Key *);
        void GetArtifactModelKeyForToolID(const EA::ResourceMan::Key *, EA::ResourceMan::Key *);
        EA::Swarm::cIVisualEffect * CreateGenericToolEffect(SP::cSPSpaceToolData *);
        void TryDeselectAfterUse(SP::cSPSpaceToolData *);
    private:
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cSPToolStrategy__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mToolStrategies;  // 0x20
        eastl::map_EA__AutoRefCount_EA__Swarm__cIVisualEffect__EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_EA__Swarm__cIVisualEffect____eastl__allocator_ mRunningToolEffects;  // 0x40
        EA::Messaging::AutoHandler mAutoMsg;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPToolManager) == 0x70, "SP::cSPToolManager size mismatch vs pre-release PDB");
}
