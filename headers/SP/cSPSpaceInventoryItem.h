#pragma once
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
        int mItemCount;  // 0x10
        SP::eInventoryItemType mItemType;  // 0x14
        unsigned int mItemCost;  // 0x18
        bool8 mIsUnique;  // 0x1c
        unsigned int mPoliticalId;  // 0x20
        EA::AutoRefCount_SP__cSPSpaceInventoryItem_ mCargoSlot;  // 0x24
        virtual bool8 IsInCargoSlot();
        virtual void Clone(SP::cSPSpaceInventoryItem * *);
        virtual const wchar_t * GetName();
        virtual const wchar_t * GetDescription();
        int GetBuyCost();
        EA::ResourceMan::Key GetImageKey();
        void SetPropertyList(SP::cPropertyList *);
        SP::cPropertyList * GetPropertyList();
    protected:
        virtual void UpdateTuning();
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x28
        SP::cString mName;  // 0x2c
        SP::cString mDescription;  // 0x48
        EA::ResourceMan::Key mItemID;  // 0x64
    private:
        EA::Messaging::AutoHandler mAutoHandler;  // 0x70
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceInventoryItem) == 0x84, "SP::cSPSpaceInventoryItem size mismatch vs pre-release PDB");
}
