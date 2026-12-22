#pragma once
#include "cSPColorRGBA.h"
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCity; }
namespace SP { class cEventLogCommItem; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cEventLogCommItem_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEventLogCommItem__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2d7f1, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEventLogCommManager : public SP::cGonzagoSubsystem
    {
    public:
        cEventLogCommManager(const SP::cEventLogCommManager *);
        cEventLogCommManager();
        virtual ~cEventLogCommManager();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcEventLogCommManager_ReadWrite[0];  // static const/member (value not captured)
    private:
        static bool8 EventLogClickEventCallback(unsigned int, void *);
        static bool8 EventLogCloseEventCallback(unsigned int, void *);
    public:
        void Reset();
        SP::cEventLogCommItem * AddEventLogCommItem(SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *);
        void RemoveEventLogCommItem(SP::cEventLogCommItem *);
    protected:
        void AddEventLogItemInternal(SP::cEventLogCommItem *, unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *);
        void RemoveEventLogCommItemInternal(SP::cEventLogCommItem *);
        eastl::vector_EA__AutoRefCount_SP__cEventLogCommItem__eastl__sp_vector_allocator_ mEventLogCommItems;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEventLogCommManager) == 0x2c, "SP::cEventLogCommManager size mismatch vs pre-release PDB");
}
