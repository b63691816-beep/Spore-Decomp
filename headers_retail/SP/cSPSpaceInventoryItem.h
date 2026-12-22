#pragma once
// RETAIL layout (SporeApp.exe). Base data size is taken from cSPSpaceToolData: first own field is at 0x7c.
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
#include "SP/eInventoryItemType.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
#include "EA/Messaging/IHandler.h"
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x12e59, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}
namespace SP {
    enum eInventoryItemType;
}

namespace SP {
    class cSPSpaceInventoryItem : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandler, public SP::cISerializableObject
    {
    public:
        cSPSpaceInventoryItem(const SP::cSPSpaceInventoryItem *);
        cSPSpaceInventoryItem();
        virtual ~cSPSpaceInventoryItem();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        static SP::cDataSerializerGeneric smDataSerializerListSpaceInventoryItem_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int SetItemID(const EA::ResourceMan::Key *);
        virtual const EA::ResourceMan::Key * GetItemKey();
        virtual unsigned int GetPropFileInstance();
        unsigned char mUnknown_010[0x6c];  // 0x10, retail layout of the base fields is not recovered
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceInventoryItem) == 0x7c, "SP::cSPSpaceInventoryItem retail size mismatch");
}
