#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0xe0e8, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTradeRouteData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cTradeRouteData(const SP::cTradeRouteData *);
        cTradeRouteData();
        virtual ~cTradeRouteData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListTradeRouteData_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        unsigned int mPoliticalID1;  // 0x4
        unsigned int mPoliticalID2;  // 0x8
        unsigned int mStarID1;  // 0xc
        unsigned int mStarID2;  // 0x10
        float mTradeRouteProgress;  // 0x14
        bool8 mInDetectableRange;  // 0x18
        unsigned int mTimeSinceLastUFOMS;  // 0x1c
        unsigned int mTimeSinceLastSimMS;  // 0x20
        float mRouteLength;  // 0x24
        int mLastMerchantVoyage;  // 0x28
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTradeRouteData) == 0x2c, "SP::cTradeRouteData size mismatch vs pre-release PDB");
}
