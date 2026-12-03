#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
namespace SP { class cCity; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2d6ac, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eConversationGroupID;
}
namespace SP {
    enum eConversationID;
}
class cSPVector3;

namespace SP {
    class cEventLogCommItem : public SP::cISerializableObject, private EA::RefCountVTemplate_int_
    {
    public:
        cEventLogCommItem(const SP::cEventLogCommItem *);
        cEventLogCommItem();
        virtual ~cEventLogCommItem();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        static SP::cDataSerializerGeneric smDataSerializerListcEventLogCommItem_ReadWrite[0];  // static const/member (value not captured)
        SP::cGameData * GetSource();
        SP::cCity * GetTarget();
        SP::eConversationID GetCommFileID();
        SP::eConversationGroupID GetCommGroupID();
        const cSPVector3 * GetPosition();
        void SetEventInstanceID(unsigned int);
        unsigned int GetEventInstanceID();
        void Init(SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, const cSPVector3 *);
    protected:
        EA::AutoRefCount_SP__cGameData_ mpSource;  // 0xc
        EA::AutoRefCount_SP__cCity_ mpTarget;  // 0x10
        SP::eConversationID mCommFileID;  // 0x14
        SP::eConversationGroupID mCommGroupID;  // 0x18
        cSPVector3 mPosition;  // 0x1c
        unsigned int mEventInstanceID;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEventLogCommItem) == 0x2c, "SP::cEventLogCommItem size mismatch vs pre-release PDB");
}
