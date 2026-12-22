#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_EA__ResourceMan__Key_3_1_.h"
#include "eastl/fixed_vector_float_3_1_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22b19, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cNPCStore : public EA::RefCountTemplate_int_, public SP::cISerializableObject
    {
    public:
        cNPCStore(const SP::cNPCStore *);
        cNPCStore();
        unsigned int planetKey;  // 0xc
        SP::cGonzagoTimer lifetime;  // 0x10
        int spiceBought;  // 0x30
        eastl::vector_EA__AutoRefCount_SP__cSPSpaceInventoryItem__eastl__sp_vector_allocator_ mNPCInventory;  // 0x34
        eastl::vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_ mNPCInventoryAges;  // 0x44
        eastl::fixed_vector_EA__ResourceMan__Key_3_1_ mSpiceID;  // 0x54
        eastl::fixed_vector_float_3_1_ mSpiceCost;  // 0x8c
        static SP::cDataSerializerGeneric smDataSerializerListSPSpaceTrading_NPCStoreReadWrite[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 WriteSerializableObjectCheck();
        virtual ~cNPCStore();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNPCStore) == 0xb0, "SP::cNPCStore size mismatch vs pre-release PDB");
}
