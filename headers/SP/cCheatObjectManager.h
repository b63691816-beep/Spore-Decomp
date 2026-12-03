#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
// Generated from App1.pdb TPI stream - type_index=0x28318, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cCheatObjectManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        cCheatObjectManager(const SP::cCheatObjectManager *);
        cCheatObjectManager();
        virtual ~cCheatObjectManager();
        virtual int AddRef();
        virtual int Release();
        virtual void Activate();
        virtual void Deactivate();
        virtual void CreateCheatObjects();
        virtual void DestroyCheatObjects();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 GetIsActive();
        virtual void NotifyObjectCreated(SP::cSpatialObject *);
        virtual void NotifyObjectDestroyed(SP::cSpatialObject *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        bool8 mIsActive;  // 0x20
        EA::Messaging::AutoHandler mAutoHandler;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCheatObjectManager) == 0x38, "SP::cCheatObjectManager size mismatch vs pre-release PDB");
}
